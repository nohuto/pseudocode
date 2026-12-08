/*
 * XREFs of PopUpdateSystemIdleContext
 * Callers:
 *     PopAdaptiveUpdateIdleContextWorker
 *     PopApplyPolicy
 *     PopBatteryApplyCompositeState
 *     PopSleepPowerSettingCallback
 *     PopTransitionSystemPowerStateEx
 *     PopUserPresentSetWorker
 * Callees:
 *     memset_0
 *     PopAcquireRwLockExclusive
 *     PopAdaptiveGetBootIsUnattended
 *     PopDiagTraceSystemIdleContextUpdate
 *     PopFilterCapabilities
 *     PopIdleArmAoAcDozeS4Timer
 *     PopIdleCancelAoAcDozeS4Timer
 *     PopIsDozeSupported
 *     PopPulseSystemIdleEvent
 *     PopReleaseRwLock
 *     SSHSupportIsPlatformAoAc
 */

__int64 __fastcall PopUpdateSystemIdleContext(int a1)
{
  char v2; // di
  int v3; // ebp
  char v4; // bl
  int v5; // r14d
  int v6; // edi
  int v7; // ebx
  int v8; // r9d
  _BYTE v10[80]; // [rsp+30h] [rbp-68h] BYREF

  memset_0(v10, 0, 0x4CuLL);
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopSystemIdleLock);
  if ( !PopSystemIdleContext )
  {
    return PopReleaseRwLock((UNICODE_STRING *)&PopSystemIdleLock);
  }
  v2 = 0;
  if ( (PopFullWake & 3) == 0 || PopAdaptiveGetBootIsUnattended() )
  {
    v2 = 1;
  }
  v3 = dword_140E0B6B4;
  v4 = 0;
  v5 = dword_140E0B6B8;
  if ( (PopSimulate & 0x1000000) == 0 )
  {
    v4 = v2;
  }
  v6 = 0;
  PopFilterCapabilities((__int64)&PopCapabilities, (__int64)v10);
  if ( v4 )
  {
    v6 = dword_140F0D080;
    if ( dword_140F0D080 )
    {
      v7 = 4;
      goto LABEL_23;
    }
    v6 = 0;
  }
  else if ( SSHSupportIsPlatformAoAc() )
  {
    if ( *((_DWORD *)PopPolicy + 15) )
    {
      v6 = *((_DWORD *)PopPolicy + 15);
      v7 = 1;
      goto LABEL_23;
    }
  }
  else
  {
    if ( *((_DWORD *)PopPolicy + 15) && (v10[3] || v10[4] || v10[5]) )
    {
      v6 = *((_DWORD *)PopPolicy + 15);
      v7 = 2;
      goto LABEL_23;
    }
    if ( *((_DWORD *)PopPolicy + 22) && PopIsDozeSupported(v10) )
    {
      v6 = v8;
      v7 = 3;
      goto LABEL_23;
    }
  }
  v7 = 5;
LABEL_23:
  if ( a1 == 1 || a1 == 4 )
  {
    PopPulseSystemIdleEvent(3u);
  }
  if ( a1 == 3 )
  {
    PopIdleCancelAoAcDozeS4Timer(6);
    if ( byte_140F0C480 )
    {
      PopIdleArmAoAcDozeS4Timer();
    }
  }
  dword_140E0B6B4 = v7;
  dword_140E0B6B8 = v6;
  qword_140E0B7E0 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL;
  dword_140E0B7E8 = a1;
  dword_140E0B7EC = v3;
  dword_140E0B7F0 = v5;
  PopDiagTraceSystemIdleContextUpdate(a1, v3, v5, v7, v6);
  return PopReleaseRwLock((UNICODE_STRING *)&PopSystemIdleLock);
}
