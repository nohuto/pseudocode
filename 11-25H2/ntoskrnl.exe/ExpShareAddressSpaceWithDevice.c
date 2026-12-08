/*
 * XREFs of ExpShareAddressSpaceWithDevice
 * Callers:
 *     ExShareAddressSpaceWithDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExpAllocateAsid
 *     ExpAssignPasid
 *     ExpConvertSvmDevice
 *     ExpPrepareNewSvmDevice
 *     ExpSvmDereferenceDevice
 *     ExReleaseRundownProtection_0
 *     IoQueryInterface
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLeaveCriticalRegionUnsafe
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiLockWorkingSetExclusive
 *     MiUnlockWorkingSetExclusive
 */

__int64 __fastcall ExpShareAddressSpaceWithDevice(
        struct _NAMED_PIPE_CREATE_PARAMETERS *a1,
        __int64 a2,
        unsigned __int32 *a3)
{
  _QWORD *Pool2; // rsi
  struct _KTHREAD *CurrentThread; // r15
  __int64 Process; // r14
  _EX_RUNDOWN_REF *v9; // r12
  int v10; // edi
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 *v14; // r13
  signed __int32 v15; // r12d
  signed __int32 Asid; // eax
  unsigned __int32 v17; // r12d
  int v18; // edx
  unsigned __int8 CurrentIrql; // r15
  __int64 v20; // r13
  __int64 *v21; // rax
  __int64 v22; // r9
  __int64 *v23; // r15
  struct _NAMED_PIPE_CREATE_PARAMETERS **v24; // rax
  struct _NAMED_PIPE_CREATE_PARAMETERS **v25; // r13
  struct _NAMED_PIPE_CREATE_PARAMETERS **v26; // r15
  char v27; // r15
  int v28; // edx
  char v29; // r13
  unsigned __int8 v30; // r15
  _QWORD *v31; // rcx
  _QWORD *i; // rdx
  __int64 v33; // rax
  _KPROCESS *v34; // rdi
  unsigned __int8 v35; // al
  unsigned __int8 v36; // r15
  __int64 v37; // rcx
  _QWORD *v38; // rax
  __int64 v39; // [rsp+48h] [rbp-69h] BYREF
  PVOID P; // [rsp+50h] [rbp-61h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-59h] BYREF
  struct _KTHREAD *v42; // [rsp+70h] [rbp-41h]
  USHORT v43; // [rsp+78h] [rbp-39h] BYREF
  __int64 v44; // [rsp+80h] [rbp-31h]

  memset_0(&v43, 0, 0x50uLL);
  *a3 = -1;
  P = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  Pool2 = 0LL;
  v39 = 0LL;
  if ( !ExpSvmIommuSystemContext )
  {
    return 3221225659LL;
  }
  if ( !a1 )
  {
    return 3221225711LL;
  }
  CurrentThread = KeGetCurrentThread();
  v42 = CurrentThread;
  Process = (__int64)CurrentThread->ApcState.Process;
  if ( (*(_DWORD *)(Process + 1532) & 0x1000) != 0 )
  {
    return 3221225659LL;
  }
  v9 = (_EX_RUNDOWN_REF *)(Process + 488);
  if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(Process + 488)) )
  {
    return 3221225738LL;
  }
  v10 = IoQueryInterface(a1, 0, (ULONG_PTR)&GUID_IOMMU_BUS_INTERFACE, 0x50u, 1u, a1, &v43);
  if ( v10 >= 0 )
  {
    --CurrentThread->KernelApcDisable;
    v11 = KeAbPreAcquire(Process + 1552, 0LL);
    v14 = v11;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(Process + 1552), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(Process + 1552), (char *)v11, Process + 1552);
    }
    if ( v14 )
    {
      *((_BYTE *)v14 + 10) = 1;
    }
    v15 = *(_DWORD *)(Process + 1536);
    if ( !v15 )
    {
      Asid = ExpAllocateAsid(v12, Process);
      v15 = Asid;
      if ( !Asid )
      {
        v10 = -1073741709;
LABEL_81:
        guard_dispatch_icall_no_overrides(v44);
        CurrentThread = v42;
        v9 = (_EX_RUNDOWN_REF *)(Process + 488);
        goto LABEL_82;
      }
      if ( !(unsigned int)ExpAssignPasid((volatile signed __int32 *)Process, Asid) )
      {
        v15 = *(_DWORD *)(Process + 1536);
      }
    }
    v17 = v15 - 1;
    v39 = *(_QWORD *)(Process + 1544);
    if ( !v39 )
    {
      LOBYTE(v13) = 1;
      v10 = guard_dispatch_icall_no_overrides(v17, 0LL, v13, &v39);
      if ( v10 < 0 )
      {
        goto LABEL_81;
      }
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(0xFuLL);
      if ( KiIrqlFlags )
      {
        LOBYTE(v18) = 15;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v18);
      }
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Process + 1560), &LockHandle);
      if ( *(_QWORD *)(Process + 1544) )
      {
        v20 = v39;
        v39 = *(_QWORD *)(Process + 1544);
      }
      else
      {
        v20 = 0LL;
        *(_QWORD *)(Process + 1544) = v39;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      if ( v20 )
      {
        guard_dispatch_icall_no_overrides(v20);
      }
    }
    v21 = KeAbPreAcquire((__int64)&ExpAtsSvmDeviceListLock, 0LL);
    v23 = v21;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpAtsSvmDeviceListLock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&ExpAtsSvmDeviceListLock, (char *)v21, (__int64)&ExpAtsSvmDeviceListLock);
    }
    if ( v23 )
    {
      *((_BYTE *)v23 + 10) = 1;
    }
    v24 = (struct _NAMED_PIPE_CREATE_PARAMETERS **)ExpAtsSvmDevices;
    if ( ExpAtsSvmDevices != &ExpAtsSvmDevices )
    {
      do
      {
        v25 = v24;
        v26 = v24;
        P = v24;
        if ( v24[3] == a1 )
        {
          break;
        }
        v24 = (struct _NAMED_PIPE_CREATE_PARAMETERS **)*v24;
      }
      while ( v24 != (struct _NAMED_PIPE_CREATE_PARAMETERS **)&ExpAtsSvmDevices );
      if ( v25[3] == a1 )
      {
        if ( v25 )
        {
          if ( !*((_BYTE *)v25 + 17) )
          {
            if ( *((_BYTE *)v25 + 16) )
            {
              v10 = ExpConvertSvmDevice(v39, v26);
              if ( v10 < 0 )
              {
                goto LABEL_45;
              }
              *((_BYTE *)v25 + 16) = 0;
            }
            ++*((_DWORD *)v26 + 8);
            ++*((_DWORD *)v26 + 9);
LABEL_38:
            v27 = 1;
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpAtsSvmDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)&ExpAtsSvmDeviceListLock);
            }
            KeAbPostRelease((ULONG_PTR)&ExpAtsSvmDeviceListLock);
            Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'dPxE');
            if ( !Pool2 )
            {
              v10 = -1073741670;
              goto LABEL_70;
            }
            v29 = 0;
            Pool2[2] = P;
            v30 = KeGetCurrentIrql();
            __writecr8(0xFuLL);
            if ( KiIrqlFlags )
            {
              KiRaiseIrqlProcessIrqlFlags(v30, 15);
            }
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Process + 1560), &LockHandle);
            v31 = (_QWORD *)(Process + 1568);
            for ( i = *(_QWORD **)(Process + 1568); i != v31; i = (_QWORD *)*i )
            {
              if ( *(struct _NAMED_PIPE_CREATE_PARAMETERS **)(i[2] + 24LL) == a1 )
              {
                v29 = 1;
                goto LABEL_61;
              }
            }
            v33 = *v31;
            if ( *(_QWORD **)(*v31 + 8LL) != v31 )
            {
              goto LABEL_85;
            }
            *Pool2 = v33;
            Pool2[1] = v31;
            *(_QWORD *)(v33 + 8) = Pool2;
            *v31 = Pool2;
LABEL_61:
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v30);
            }
            __writecr8(v30);
            if ( v29 )
            {
              ExFreePoolWithTag(Pool2, 0);
              Pool2 = 0LL;
            }
            else
            {
              v34 = KeGetCurrentThread()->ApcState.Process;
              v35 = MiLockWorkingSetExclusive((_MMSUPPORT_FULL *)&v34[2].ReadyListHead.Blink);
              BYTE3(v34[2].ContextSwitches) = HIBYTE(LODWORD(v34[2].ContextSwitches)) | 2;
              MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)&v34[2].ReadyListHead.Blink, v35);
              v10 = guard_dispatch_icall_no_overrides(v39, *((_QWORD *)P + 22));
              if ( v10 < 0 )
              {
LABEL_69:
                v27 = 1;
                goto LABEL_70;
              }
              v10 = guard_dispatch_icall_no_overrides(v39, *(_QWORD *)(Process + 40) & 0xFFFFFFFFFFFFF000uLL);
            }
            if ( v10 >= 0 )
            {
              *a3 = v17;
              goto LABEL_81;
            }
            goto LABEL_69;
          }
          v10 = -1073741637;
LABEL_45:
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpAtsSvmDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)&ExpAtsSvmDeviceListLock);
          }
          KeAbPostRelease((ULONG_PTR)&ExpAtsSvmDeviceListLock);
          v27 = 0;
LABEL_70:
          if ( P && v27 )
          {
            ExpSvmDereferenceDevice(P, v39);
          }
          if ( !Pool2 )
          {
            goto LABEL_81;
          }
          v36 = KeGetCurrentIrql();
          __writecr8(0xFuLL);
          if ( KiIrqlFlags )
          {
            LOBYTE(v28) = 15;
            KiRaiseIrqlProcessIrqlFlags(v36, v28);
          }
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Process + 1560), &LockHandle);
          v37 = *Pool2;
          if ( *(_QWORD **)(*Pool2 + 8LL) == Pool2 )
          {
            v38 = (_QWORD *)Pool2[1];
            if ( (_QWORD *)*v38 == Pool2 )
            {
              *v38 = v37;
              *(_QWORD *)(v37 + 8) = v38;
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v36);
              }
              __writecr8(v36);
              ExFreePoolWithTag(Pool2, 0);
              goto LABEL_81;
            }
          }
LABEL_85:
          __fastfail(3u);
        }
      }
      else
      {
        P = 0LL;
      }
    }
    v10 = ExpPrepareNewSvmDevice((__int64)a1, v39, (__int64)&v43, v22, &P);
    if ( v10 >= 0 )
    {
      goto LABEL_38;
    }
    goto LABEL_45;
  }
LABEL_82:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(Process + 1552), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(Process + 1552));
  }
  KeAbPostRelease(Process + 1552);
  KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  ExReleaseRundownProtection_0(v9);
  return (unsigned int)v10;
}
