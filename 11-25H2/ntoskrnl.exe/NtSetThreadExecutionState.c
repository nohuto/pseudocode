/*
 * XREFs of NtSetThreadExecutionState
 * Callers:
 *     <none>
 * Callees:
 *     _tlgDefineProvider_annotation__TlgMiTraceHandleProv
 *     Feature_ExpandSTEIgnoreReasons__private_IsEnabledDeviceUsageNoInline
 *     PoCaptureReasonContext
 *     PoDestroyReasonContext
 *     PoEnergyContextUpdateComponentPower
 *     PopAcquirePolicyLock
 *     PopAdaptiveGetBootIsSystemInitiated
 *     PopApplyLegacyPowerRequestFlags
 *     PopDiagTraceSetThreadExecutionState
 *     PopGetCurrentPdcPhase
 *     PopGetLegacyPowerRequestFlags
 *     PopNotifyConsoleUserPresent
 *     PopPowerRequestCreateCommon
 *     PopReleasePolicyLock
 *     PsGetSessionIdEx
 *     SessionIsInteractive
 *     SSHSupportIsPlatformAoAc
 */

NTSTATUS NtSetThreadExecutionState(EXECUTION_STATE NewFlags, EXECUTION_STATE *PreviousFlags)
{
  char PreviousMode; // dl
  EXECUTION_STATE v5; // esi
  int v6; // r13d
  NTSTATUS v7; // ebx
  struct _KTHREAD *CurrentThread; // r14
  __int64 v9; // rcx
  struct _LIST_ENTRY *Blink; // rbx
  _QWORD *v11; // r14
  char LegacyPowerRequestFlags; // al
  unsigned int SessionId; // eax
  bool v14; // bl
  unsigned int v15; // eax
  struct _LIST_ENTRY *v17; // [rsp+30h] [rbp-38h] BYREF
  struct _KTHREAD *v18; // [rsp+38h] [rbp-30h]
  EXECUTION_STATE v19; // [rsp+80h] [rbp+18h] BYREF
  PVOID P; // [rsp+88h] [rbp+20h] BYREF

  v19 = 0;
  P = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v5 = 0;
  v6 = 0;
  if ( !PreviousMode )
  {
    return STATUS_NOT_SUPPORTED;
  }
  CurrentThread = KeGetCurrentThread();
  v18 = CurrentThread;
  if ( (NewFlags & 0x7FFFFFBC) != 0 || (NewFlags & 0x40) != 0 && (NewFlags & 0x80000000) == 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)PreviousFlags < 0x7FFFFFFF0000LL )
  {
    v9 = (__int64)PreviousFlags;
  }
  *(_DWORD *)v9 = *(_DWORD *)v9;
  Blink = CurrentThread[1].ApcState.ApcListHead[1].Blink;
  v17 = Blink;
  if ( Blink || (NewFlags & 0x80000000) == 0 )
  {
LABEL_16:
    LegacyPowerRequestFlags = PopGetLegacyPowerRequestFlags(Blink, NewFlags, (int *)&v19);
    *PreviousFlags = v19;
    if ( (NewFlags & 0x80000000) != 0 )
    {
      PopApplyLegacyPowerRequestFlags(Blink, NewFlags, LegacyPowerRequestFlags);
      return 0;
    }
    if ( !(unsigned int)Feature_ExpandSTEIgnoreReasons__private_IsEnabledDeviceUsageNoInline() )
    {
LABEL_30:
      PopDiagTraceSetThreadExecutionState((__int64)CurrentThread, NewFlags, v5, v6);
      if ( (unsigned int)Feature_ExpandSTEIgnoreReasons__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (v5 & 1) != 0 )
        {
          PopAcquirePolicyLock();
          tlgDefineProvider_annotation__TlgMiTraceHandleProv();
          PopReleasePolicyLock();
        }
        if ( (v5 & 2) == 0 )
        {
          return 0;
        }
        PoEnergyContextUpdateComponentPower(&KeGetCurrentThread()->ApcState.Process->Header.Lock, 12, 3LL);
        SessionId = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
        if ( !SessionIsInteractive(SessionId) )
        {
          return 0;
        }
      }
      else
      {
        if ( (NewFlags & 1) != 0 )
        {
          PopAcquirePolicyLock();
          tlgDefineProvider_annotation__TlgMiTraceHandleProv();
          PopReleasePolicyLock();
        }
        if ( (NewFlags & 2) == 0 )
        {
          return 0;
        }
        PoEnergyContextUpdateComponentPower(&KeGetCurrentThread()->ApcState.Process->Header.Lock, 12, 3LL);
        PopAcquirePolicyLock();
        v14 = SSHSupportIsPlatformAoAc() && !PopLidOpened && !PopConsoleExternalDisplayConnected
           || PopAdaptiveGetBootIsSystemInitiated();
        PopReleasePolicyLock();
        v15 = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
        if ( !SessionIsInteractive(v15) || v14 )
        {
          return 0;
        }
      }
      PopNotifyConsoleUserPresent(1, 8u);
      return 0;
    }
    v5 = NewFlags;
    if ( (int)PopGetCurrentPdcPhase() >= 2 )
    {
      v6 = 1;
      v5 = NewFlags & 0xFFFFFFFC;
      goto LABEL_30;
    }
    if ( (NewFlags & 2) == 0 )
    {
      goto LABEL_30;
    }
    PopAcquirePolicyLock();
    if ( !SSHSupportIsPlatformAoAc() || PopLidOpened || PopConsoleExternalDisplayConnected )
    {
      if ( !PopAdaptiveGetBootIsSystemInitiated() )
      {
LABEL_29:
        PopReleasePolicyLock();
        goto LABEL_30;
      }
      v6 = 3;
    }
    else
    {
      v6 = 2;
    }
    v5 = NewFlags & 0xFFFFFFFD;
    goto LABEL_29;
  }
  v7 = PoCaptureReasonContext(0LL, PreviousMode, 0LL, 1, 0LL, (__int64 *)&P);
  if ( v7 < 0 )
  {
    return v7;
  }
  v11 = P;
  v7 = PopPowerRequestCreateCommon(P, 0, &v17);
  if ( v7 >= 0 )
  {
    Blink = v17;
    CurrentThread = v18;
    v18[1].ApcState.ApcListHead[1].Blink = v17;
    goto LABEL_16;
  }
  if ( v11 )
  {
    PoDestroyReasonContext(v11);
  }
  return v7;
}
