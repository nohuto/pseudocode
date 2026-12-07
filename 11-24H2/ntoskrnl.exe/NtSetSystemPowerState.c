/*
 * XREFs of NtSetSystemPowerState
 * Callers:
 *     NtShutdownSystem
 * Callees:
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     PoCaptureReasonContext
 *     PoDestroyReasonContext
 *     PopAcquirePolicyLock
 *     PopExecutePowerAction
 *     PopReleasePolicyLock
 *     PsGetCurrentServerSilo
 *     PsIsHostSilo
 *     PsTerminateServerSilo
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtSetSystemPowerState(POWER_ACTION SystemAction, SYSTEM_POWER_STATE LightestSystemState, ULONG Flags)
{
  struct _KTHREAD *CurrentThread; // rax
  char PreviousMode; // di
  NTSTATUS v8; // ebx
  _EJOB *CurrentServerSilo; // rsi
  NTSTATUS v10; // edx
  int v11; // eax
  PVOID v12; // rcx
  __int128 v13; // kr00_16
  int v15[4]; // [rsp+38h] [rbp-29h] BYREF
  __int128 v16; // [rsp+48h] [rbp-19h] BYREF
  PVOID P[2]; // [rsp+58h] [rbp-9h] BYREF
  _BYTE Event[32]; // [rsp+68h] [rbp+7h] BYREF
  __int128 v19; // [rsp+88h] [rbp+27h] BYREF
  __int128 *v20; // [rsp+98h] [rbp+37h]

  v20 = 0LL;
  v15[2] = 0;
  v16 = 0LL;
  *(_OWORD *)P = 0LL;
  memset(Event, 0, sizeof(Event));
  v19 = 0LL;
  if ( (unsigned int)(LightestSystemState - 1) > 5
    || (unsigned int)(SystemAction - 1) > 6
    || (Flags & 0xCFFFFC0) != 0
    || SystemAction < PowerActionShutdown && dword_140F0C8F4 >= 17 )
  {
    v8 = STATUS_INVALID_PARAMETER;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    PreviousMode = CurrentThread->PreviousMode;
    if ( !PreviousMode || SeSinglePrivilegeCheck(SeShutdownPrivilege, CurrentThread->PreviousMode) )
    {
      CurrentServerSilo = PsGetCurrentServerSilo();
      if ( PsIsHostSilo(CurrentServerSilo) )
      {
        v15[0] = SystemAction;
        v15[1] = Flags;
        *(_QWORD *)&v16 = 0xA000000005LL;
        v11 = PoCaptureReasonContext(0LL, PreviousMode, 0LL, 0, 0LL, (__int64 *)P);
        v12 = P[0];
        if ( v11 < 0 )
        {
          v12 = 0LL;
        }
        P[0] = v12;
        KeInitializeEvent((PRKEVENT)Event, NotificationEvent, 0);
        v20 = &v16;
        *((_QWORD *)&v16 + 1) = Event;
        PopAcquirePolicyLock();
        PopExecutePowerAction((__int64)&v16, 0, v15, LightestSystemState, 1u);
        PopReleasePolicyLock();
        if ( (_QWORD)v19 )
        {
          KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
          PopAcquirePolicyLock();
          v13 = v19;
          if ( *(__int128 **)(v19 + 8) != &v19 || **((__int128 ***)&v19 + 1) != &v19 )
          {
            __fastfail(3u);
          }
          **((_QWORD **)&v19 + 1) = v19;
          *(_QWORD *)(v13 + 8) = *((_QWORD *)&v13 + 1);
          PopReleasePolicyLock();
        }
        v8 = *(_DWORD *)&Event[24];
      }
      else if ( (unsigned int)(SystemAction - 4) > 2 )
      {
        v8 = STATUS_NOT_SUPPORTED;
      }
      else
      {
        v10 = STATUS_DEVICE_POWER_CYCLE_REQUIRED;
        if ( SystemAction != PowerActionShutdownReset )
        {
          v10 = STATUS_SYSTEM_SHUTDOWN;
        }
        PsTerminateServerSilo(CurrentServerSilo, v10);
        v8 = 0;
      }
    }
    else
    {
      v8 = STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  if ( P[0] )
  {
    PoDestroyReasonContext((_QWORD *)P[0]);
  }
  return v8;
}
