/*
 * XREFs of NtInitiatePowerAction
 * Callers:
 *     IopWarmEjectDevice
 *     PopCheckPowerSourceAfterRtcWakeTimerWorker
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     PoCaptureReasonContext
 *     PoDestroyReasonContext
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopDiagTracePolicyInitiatePowerActionApiCall
 *     PopExecutePowerAction
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopThermalEventTransitionEnableDeepSleep
 *     PsIsCurrentThreadInServerSilo
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtInitiatePowerAction(
        POWER_ACTION SystemAction,
        SYSTEM_POWER_STATE LightestSystemState,
        ULONG Flags,
        BOOLEAN Asynchronous)
{
  struct _KTHREAD *CurrentThread; // rax
  _KEVENT *v9; // rdi
  char PreviousMode; // r12
  NTSTATUS Lock; // ebx
  PVOID v12; // rax
  _KEVENT *Pool2; // rax
  char *p_WaitListHead; // rsi
  struct _LIST_ENTRY *v15; // rcx
  struct _LIST_ENTRY *Blink; // rax
  LARGE_INTEGER Timeout; // [rsp+30h] [rbp-40h] BYREF
  int v19[4]; // [rsp+38h] [rbp-38h] BYREF
  __int128 v20; // [rsp+48h] [rbp-28h] BYREF
  PVOID P[3]; // [rsp+58h] [rbp-18h] BYREF

  v20 = 0LL;
  Timeout.QuadPart = -1500000000LL;
  *(_OWORD *)P = 0LL;
  CurrentThread = KeGetCurrentThread();
  v9 = 0LL;
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode )
  {
    if ( SystemAction == PowerActionWarmEject )
    {
LABEL_41:
      Lock = STATUS_INVALID_PARAMETER;
      goto LABEL_42;
    }
    if ( !SeSinglePrivilegeCheck(SeShutdownPrivilege, CurrentThread->PreviousMode) )
    {
      Lock = STATUS_PRIVILEGE_NOT_HELD;
      goto LABEL_42;
    }
  }
  if ( LightestSystemState > PowerSystemMaximum
    || SystemAction > PowerActionWarmEject
    || (Flags & 0x10000000) != 0
    || SystemAction == PowerActionSleep && LightestSystemState >= PowerSystemHibernate
    || (Flags & 0xCFFFFC0) != 0 )
  {
    goto LABEL_41;
  }
  if ( (unsigned int)(SystemAction - 4) > 2 && PsIsCurrentThreadInServerSilo() )
  {
    Lock = STATUS_NOT_SUPPORTED;
    goto LABEL_42;
  }
  v19[2] = 0;
  v19[0] = SystemAction;
  v19[1] = Flags;
  DWORD1(v20) = 128;
  Lock = PoCaptureReasonContext(0LL, PreviousMode, 0LL, 0, 0LL, (__int64 *)P);
  v12 = P[0];
  if ( Lock < 0 )
  {
    v12 = 0LL;
  }
  P[0] = v12;
  if ( !PreviousMode && SystemAction == PowerActionShutdownOff && (Flags & 0x3000000) != 0 )
  {
    LODWORD(v20) = 15;
  }
  else
  {
    LODWORD(v20) = 4;
    PopDiagTracePolicyInitiatePowerActionApiCall(SystemAction, LightestSystemState);
  }
  if ( !Asynchronous )
  {
    Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'WcAP');
    v9 = Pool2;
    if ( !Pool2 )
    {
      Lock = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_42;
    }
    Pool2[1].Header.LockNV = 0;
    *(_QWORD *)&Pool2[2].Header.Lock = &v20;
    KeInitializeEvent(Pool2, NotificationEvent, 0);
    DWORD1(v20) |= 0x20u;
    *((_QWORD *)&v20 + 1) = v9;
  }
  if ( (unsigned int)(SystemAction - 4) <= 2 && (BYTE8(PopBsdPowerTransition) & 8) == 0 )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
    BYTE8(PopBsdPowerTransition) |= 8u;
    LOBYTE(PopBsdPowerTransitionExtension) = dword_140F0C8F4;
    PopBsdHandleRequest(11);
    PopReleaseRwLock((UNICODE_STRING *)&PopBsdUpdateLock);
  }
  PopAcquirePolicyLock();
  PopExecutePowerAction((__int64)&v20, 0, v19, LightestSystemState, 1u);
  PopReleasePolicyLock();
  PopThermalEventTransitionEnableDeepSleep(SystemAction);
  if ( v9 )
  {
    p_WaitListHead = (char *)&v9[1].Header.WaitListHead;
    if ( v9[1].Header.WaitListHead.Flink )
    {
      Lock = KeWaitForSingleObject(v9, Suspended, 0, 1u, &Timeout);
      if ( Lock == STATUS_TIMEOUT && (byte_140F0C8E1 & 3) != 0 )
      {
        Lock = KeWaitForSingleObject(v9, Suspended, 0, 1u, 0LL);
      }
      PopAcquirePolicyLock();
      v15 = *(struct _LIST_ENTRY **)p_WaitListHead;
      if ( *(char **)(*(_QWORD *)p_WaitListHead + 8LL) != p_WaitListHead
        || (Blink = v9[1].Header.WaitListHead.Blink, (char *)Blink->Flink != p_WaitListHead) )
      {
        __fastfail(3u);
      }
      Blink->Flink = v15;
      v15->Blink = Blink;
      PopReleasePolicyLock();
    }
    if ( Lock >= 0 )
    {
      Lock = v9[1].Header.Lock;
      if ( Lock >= 0 )
      {
        Lock = 0;
      }
    }
    ExFreePoolWithTag(v9, 0);
  }
LABEL_42:
  if ( P[0] )
  {
    PoDestroyReasonContext((_QWORD *)P[0]);
  }
  return Lock;
}
