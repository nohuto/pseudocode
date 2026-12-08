/*
 * XREFs of MmCleanProcessAddressSpace
 * Callers:
 *     PspRundownSingleProcess
 * Callees:
 *     ExFreeSvmAsid
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     LOCK_ADDRESS_SPACE
 *     LOCK_ADDRESS_SPACE_SHARED
 *     MiBeginProcessClean
 *     MiCleanCfg
 *     MiCleanEmbryonicProcess
 *     MiCleanProcessPhysicalPages
 *     MiCleanVad
 *     MiCleanWorkingSet
 *     MiClearCommitReleaseState
 *     MiContractWsSwapPageFile
 *     MiDeleteCloneZombies
 *     MiGetFirstVad
 *     MiGetNextVad
 *     MiGetProcessPartition
 *     MiGetSharedVm
 *     MiLockVad
 *     MiReferenceVad
 *     MiReturnResident
 *     MiUnlockVad
 *     MiVadDeleted
 *     PsDereferenceSession
 *     PsReturnProcessQuota
 *     UNLOCK_ADDRESS_SPACE_SHARED
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 *     VmCleanProcessAddressSpace
 */

void __fastcall MmCleanProcessAddressSpace(ULONG_PTR a1)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 ProcessPartition; // rax
  __int64 v4; // r14
  __int64 v5; // r13
  int v6; // ebp
  _QWORD *FirstVad; // rax
  unsigned __int64 v8; // rbx
  ULONG_PTR v9; // r12
  unsigned __int64 NextVad; // rax
  _BOOL8 v11; // rbx
  _QWORD *v12; // rcx
  ULONG_PTR v13; // rbx
  __int64 v14; // rdx
  _KEVENT Event; // [rsp+30h] [rbp-48h] BYREF
  BOOL v16; // [rsp+80h] [rbp+8h]

  memset(&Event, 0, sizeof(Event));
  if ( *(_QWORD *)(a1 + 1648) )
  {
    VmCleanProcessAddressSpace(a1);
  }
  if ( !(unsigned int)MiCleanEmbryonicProcess(a1) )
  {
    MiGetSharedVm(a1 + 1024);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    CurrentThread = KeGetCurrentThread();
    v16 = MiBeginProcessClean((__int64)CurrentThread, a1);
    ProcessPartition = MiGetProcessPartition(a1);
    v4 = *(_QWORD *)(a1 + 1040);
    v5 = ProcessPartition;
LABEL_5:
    while ( 1 )
    {
      v6 = 0;
      LOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, a1);
      FirstVad = MiGetFirstVad(a1);
      v8 = (unsigned __int64)FirstVad;
      if ( !FirstVad )
      {
        break;
      }
      MiReferenceVad((__int64)FirstVad);
      while ( 1 )
      {
        v9 = v8;
        NextVad = MiGetNextVad(v8);
        v8 = NextVad;
        if ( NextVad )
        {
          MiReferenceVad(NextVad);
        }
        UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, a1);
        MiLockVad((__int64)CurrentThread, v9);
        if ( (unsigned int)MiCleanVad(v9) )
        {
          v6 = 1;
        }
        LOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, a1);
        if ( !v8 )
        {
          break;
        }
        MiLockVad((__int64)CurrentThread, v8);
        if ( (unsigned int)MiVadDeleted(v8) )
        {
          MiUnlockVad((__int64)CurrentThread, v8);
          UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, a1);
          MiLockVad((__int64)CurrentThread, v8);
          MiCleanVad(v8);
          goto LABEL_5;
        }
        MiUnlockVad((__int64)CurrentThread, v8);
      }
      if ( !v6 )
      {
        break;
      }
      UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, a1);
    }
    *(_QWORD *)(v4 + 1024) = &Event;
    v11 = _InterlockedAdd((volatile signed __int32 *)(v4 + 1000), 0xFFFFFFFF) != 0;
    UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, a1);
    if ( v11 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    }
    if ( (HIBYTE(*(_DWORD *)(a1 + 1208)) & 0x30) == 0x30 )
    {
      MiClearCommitReleaseState(a1 + 1024);
    }
    ExFreeSvmAsid();
    MiCleanCfg();
    LOCK_ADDRESS_SPACE((__int64)CurrentThread, a1);
    *(_QWORD *)(v4 + 1024) = 0LL;
    MiCleanProcessPhysicalPages(a1);
    v12 = *(_QWORD **)(a1 + 784);
    if ( v12 && *v12 )
    {
      *v12 = 0LL;
    }
    MiDeleteCloneZombies(a1, 0);
    v13 = MiCleanWorkingSet(a1);
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, a1);
    PsReturnProcessQuota(a1, v14, v13);
    MiReturnResident(v5, v13);
    if ( (*(_DWORD *)(a1 + 500) & 0x10000) != 0 )
    {
      PsDereferenceSession();
    }
    if ( v16 )
    {
      MiContractWsSwapPageFile(v5);
    }
  }
}
