/*
 * XREFs of PopDripsWatchdogInitialize
 * Callers:
 *     PoInitSystem
 * Callees:
 *     ExInitializeResourceLite2
 *     PopCapturePlatformRole
 *     PopDripsWatchdogInitializeCallbackTimer
 *     PopInitializeTimer
 *     PopIsDirectedDripsEnabled
 */

__int64 PopDripsWatchdogInitialize()
{
  int v0; // edx
  int v1; // eax
  __int64 result; // rax

  ExInitializeResourceLite2(&PopDripsWatchdogContext, -1);
  if ( !PopPlatformAoAcCapabilityInitialized || !PopPlatformAoAc )
  {
LABEL_11:
    result = 0LL;
    dword_140F08108 |= 1u;
    return result;
  }
  if ( PopIsDirectedDripsEnabled() )
  {
    v1 = PopCapturePlatformRole();
    if ( v1 != 2 && v1 != 8 )
    {
      v0 |= 1u;
    }
  }
  dword_140F0810C = v0;
  result = PopDripsWatchdogInitializeCallbackTimer();
  if ( (int)result >= 0 )
  {
    if ( PopDripsWatchdogTimeout )
    {
      dword_140F082C8 = PopDripsWatchdogTimeout;
      PopInitializeTimer(
        (unsigned __int64)&unk_140F08218,
        (__int64)PopDripsWatchdogTimerCallback,
        (__int64)&PopDripsWatchdogContext,
        (__int64)PopDripsWatchdogDiagnosticWorker,
        (__int64)&PopDripsWatchdogContext);
      dword_140F082CC |= 1u;
    }
    dword_140F08108 |= 2u;
    goto LABEL_11;
  }
  return result;
}
