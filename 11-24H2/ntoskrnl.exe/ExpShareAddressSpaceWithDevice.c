/*
 * XREFs of ExpShareAddressSpaceWithDevice
 * Callers:
 *     ExShareAddressSpaceWithDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireRundownProtection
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
  __int64 *v13; // r13
  signed __int32 v14; // r12d
  signed __int32 Asid; // eax
  unsigned __int32 v16; // r12d
  int v17; // edx
  unsigned __int8 CurrentIrql; // r15
  __int64 *v19; // rax
  __int64 v20; // r9
  __int64 *v21; // r15
  struct _NAMED_PIPE_CREATE_PARAMETERS **v22; // rax
  struct _NAMED_PIPE_CREATE_PARAMETERS **v23; // r13
  __int64 v24; // r15
  char v25; // r15
  int v26; // edx
  char v27; // r13
  unsigned __int8 v28; // r15
  _QWORD *v29; // rcx
  _QWORD *i; // rdx
  __int64 v31; // rax
  _KPROCESS *v32; // rdi
  unsigned __int8 v33; // al
  unsigned __int8 v34; // r15
  __int64 v35; // rcx
  _QWORD *v36; // rax
  __int64 v37; // [rsp+48h] [rbp-69h]
  PVOID P; // [rsp+50h] [rbp-61h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-59h] BYREF
  struct _KTHREAD *v40; // [rsp+70h] [rbp-41h]
  USHORT v41; // [rsp+78h] [rbp-39h] BYREF
  __int64 v42; // [rsp+80h] [rbp-31h]

  memset_0(&v41, 0, 0x50uLL);
  *a3 = -1;
  P = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  Pool2 = 0LL;
  if ( !ExpSvmIommuSystemContext )
  {
    return 3221225659LL;
  }
  if ( !a1 )
  {
    return 3221225711LL;
  }
  CurrentThread = KeGetCurrentThread();
  v40 = CurrentThread;
  Process = (__int64)CurrentThread->ApcState.Process;
  if ( (*(_DWORD *)(Process + 1532) & 0x1000) != 0 )
  {
    return 3221225659LL;
  }
  v9 = (_EX_RUNDOWN_REF *)(Process + 488);
  if ( !ExAcquireRundownProtection((PEX_RUNDOWN_REF)(Process + 488)) )
  {
    return 3221225738LL;
  }
  v10 = IoQueryInterface(a1, 0, (ULONG_PTR)&GUID_IOMMU_BUS_INTERFACE, 0x50u, 1u, a1, &v41);
  if ( v10 >= 0 )
  {
    --CurrentThread->KernelApcDisable;
    v11 = KeAbPreAcquire(Process + 1552, 0LL);
    v13 = v11;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(Process + 1552), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(Process + 1552), (char *)v11, Process + 1552);
    }
    if ( v13 )
    {
      *((_BYTE *)v13 + 10) = 1;
    }
    v14 = *(_DWORD *)(Process + 1536);
    if ( !v14 )
    {
      Asid = ExpAllocateAsid(v12, Process);
      v14 = Asid;
      if ( !Asid )
      {
        v10 = -1073741709;
LABEL_80:
        guard_dispatch_icall_no_overrides(v42);
        CurrentThread = v40;
        v9 = (_EX_RUNDOWN_REF *)(Process + 488);
        goto LABEL_81;
      }
      if ( !(unsigned int)ExpAssignPasid((volatile signed __int32 *)Process, Asid) )
      {
        v14 = *(_DWORD *)(Process + 1536);
      }
    }
    v16 = v14 - 1;
    v37 = *(_QWORD *)(Process + 1544);
    if ( !v37 )
    {
      v10 = guard_dispatch_icall_no_overrides(v16);
      if ( v10 < 0 )
      {
        goto LABEL_80;
      }
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(0xFuLL);
      if ( KiIrqlFlags )
      {
        LOBYTE(v17) = 15;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v17);
      }
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Process + 1560), &LockHandle);
      if ( *(_QWORD *)(Process + 1544) )
      {
        v37 = *(_QWORD *)(Process + 1544);
      }
      else
      {
        *(_QWORD *)(Process + 1544) = 0LL;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    v19 = KeAbPreAcquire((__int64)&ExpAtsSvmDeviceListLock, 0LL);
    v21 = v19;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpAtsSvmDeviceListLock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&ExpAtsSvmDeviceListLock, (char *)v19, (__int64)&ExpAtsSvmDeviceListLock);
    }
    if ( v21 )
    {
      *((_BYTE *)v21 + 10) = 1;
    }
    v22 = (struct _NAMED_PIPE_CREATE_PARAMETERS **)ExpAtsSvmDevices;
    if ( ExpAtsSvmDevices != &ExpAtsSvmDevices )
    {
      do
      {
        v23 = v22;
        v24 = (__int64)v22;
        P = v22;
        if ( v22[3] == a1 )
        {
          break;
        }
        v22 = (struct _NAMED_PIPE_CREATE_PARAMETERS **)*v22;
      }
      while ( v22 != (struct _NAMED_PIPE_CREATE_PARAMETERS **)&ExpAtsSvmDevices );
      if ( v23[3] == a1 )
      {
        if ( v23 )
        {
          if ( !*((_BYTE *)v23 + 17) )
          {
            if ( *((_BYTE *)v23 + 16) )
            {
              v10 = ExpConvertSvmDevice(v37, v24);
              if ( v10 < 0 )
              {
                goto LABEL_44;
              }
              *((_BYTE *)v23 + 16) = 0;
            }
            ++*(_DWORD *)(v24 + 32);
            ++*(_DWORD *)(v24 + 36);
LABEL_37:
            v25 = 1;
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpAtsSvmDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)&ExpAtsSvmDeviceListLock);
            }
            KeAbPostRelease((ULONG_PTR)&ExpAtsSvmDeviceListLock);
            Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'dPxE');
            if ( !Pool2 )
            {
              v10 = -1073741670;
              goto LABEL_69;
            }
            v27 = 0;
            Pool2[2] = P;
            v28 = KeGetCurrentIrql();
            __writecr8(0xFuLL);
            if ( KiIrqlFlags )
            {
              KiRaiseIrqlProcessIrqlFlags(v28, 15);
            }
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Process + 1560), &LockHandle);
            v29 = (_QWORD *)(Process + 1568);
            for ( i = *(_QWORD **)(Process + 1568); i != v29; i = (_QWORD *)*i )
            {
              if ( *(struct _NAMED_PIPE_CREATE_PARAMETERS **)(i[2] + 24LL) == a1 )
              {
                v27 = 1;
                goto LABEL_60;
              }
            }
            v31 = *v29;
            if ( *(_QWORD **)(*v29 + 8LL) != v29 )
            {
              goto LABEL_84;
            }
            *Pool2 = v31;
            Pool2[1] = v29;
            *(_QWORD *)(v31 + 8) = Pool2;
            *v29 = Pool2;
LABEL_60:
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v28);
            }
            __writecr8(v28);
            if ( v27 )
            {
              ExFreePoolWithTag(Pool2, 0);
              Pool2 = 0LL;
            }
            else
            {
              v32 = KeGetCurrentThread()->ApcState.Process;
              v33 = MiLockWorkingSetExclusive((_MMSUPPORT_FULL *)&v32[2].ReadyListHead.Blink);
              BYTE3(v32[2].ContextSwitches) = HIBYTE(LODWORD(v32[2].ContextSwitches)) | 2;
              MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)&v32[2].ReadyListHead.Blink, v33);
              v10 = guard_dispatch_icall_no_overrides(v37);
              if ( v10 < 0 )
              {
LABEL_68:
                v25 = 1;
                goto LABEL_69;
              }
              v10 = guard_dispatch_icall_no_overrides(v37);
            }
            if ( v10 >= 0 )
            {
              *a3 = v16;
              goto LABEL_80;
            }
            goto LABEL_68;
          }
          v10 = -1073741637;
LABEL_44:
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpAtsSvmDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)&ExpAtsSvmDeviceListLock);
          }
          KeAbPostRelease((ULONG_PTR)&ExpAtsSvmDeviceListLock);
          v25 = 0;
LABEL_69:
          if ( P && v25 )
          {
            ExpSvmDereferenceDevice(P, v37);
          }
          if ( !Pool2 )
          {
            goto LABEL_80;
          }
          v34 = KeGetCurrentIrql();
          __writecr8(0xFuLL);
          if ( KiIrqlFlags )
          {
            LOBYTE(v26) = 15;
            KiRaiseIrqlProcessIrqlFlags(v34, v26);
          }
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Process + 1560), &LockHandle);
          v35 = *Pool2;
          if ( *(_QWORD **)(*Pool2 + 8LL) == Pool2 )
          {
            v36 = (_QWORD *)Pool2[1];
            if ( (_QWORD *)*v36 == Pool2 )
            {
              *v36 = v35;
              *(_QWORD *)(v35 + 8) = v36;
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v34);
              }
              __writecr8(v34);
              ExFreePoolWithTag(Pool2, 0);
              goto LABEL_80;
            }
          }
LABEL_84:
          __fastfail(3u);
        }
      }
      else
      {
        P = 0LL;
      }
    }
    v10 = ExpPrepareNewSvmDevice((__int64)a1, v37, (__int64)&v41, v20, &P);
    if ( v10 >= 0 )
    {
      goto LABEL_37;
    }
    goto LABEL_44;
  }
LABEL_81:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(Process + 1552), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(Process + 1552));
  }
  KeAbPostRelease(Process + 1552);
  KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  ExReleaseRundownProtection_0(v9);
  return (unsigned int)v10;
}
