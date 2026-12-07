/*
 * XREFs of PpmCheckReInit
 * Callers:
 *     PopIntSteerSetMode
 *     PpmCheckInitProcessors
 *     PpmCheckPausePpmEngineForSx
 *     PpmCheckResumePpmEngineFromSx
 *     PpmParkSetLpiCap
 *     PpmReapplyPerfPolicy
 *     PpmRegisterPerfStates
 * Callees:
 *     KeCancelTimer2
 *     PoEnergyEstimationEnabled
 *     PopInterruptSteeringEnabled
 *     PpmCheckArmPeriod
 *     PpmParkParkingAvailable
 *     PpmParkUpdateConcurrencyTracking
 *     PpmPerfCheckRequired
 *     PpmPerfClearResponsivenessHints
 *     PpmPerfResetHistoryAll
 */

__int64 (__fastcall ***PpmCheckReInit())()
{
  char v0; // bl
  char v1; // si
  __int64 *v2; // r14
  char v3; // di
  char v4; // bp
  char v5; // al
  _DWORD *v6; // rcx
  __int64 v7; // rdx
  char v8; // bl
  __int64 (__fastcall ***result)(); // rax

  v0 = 0;
  v1 = 0;
  v2 = &PpmCurrentProfile[61 * dword_140F0CECC];
  v3 = 1;
  v4 = 0;
  if ( *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4) != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4) )
  {
    v1 = PpmPerfCheckRequired((__int64)(v2 + 5)) != 0;
    v0 = v1;
    if ( PpmCheckPollForFeedback )
    {
      v0 = 1;
    }
    v5 = PoEnergyEstimationEnabled();
    v6 = (_DWORD *)v2 + 35;
    if ( v5 )
    {
      v0 = 1;
    }
    v7 = 2LL;
    do
    {
      if ( *v6 != v6[2] )
      {
        v0 = 1;
        v4 = 1;
      }
      ++v6;
      --v7;
    }
    while ( v7 );
  }
  if ( PpmParkParkingAvailable() )
  {
    v0 = 1;
    v1 = 1;
  }
  if ( (PopInterruptSteeringEnabled() || (v3 = v0) != 0) && !PpmCheckArmed )
  {
    PpmPerfResetHistoryAll();
  }
  v8 = v3;
  if ( PpmCheckForceDisarm )
  {
    v8 = 0;
  }
  if ( !v4 )
  {
    PpmPerfClearResponsivenessHints();
  }
  PpmParkUpdateConcurrencyTracking(v1);
  if ( v8 )
  {
    PpmCheckArmPeriod();
  }
  else if ( PpmCheckArmed )
  {
    _InterlockedExchange64(&PpmCheckLastEffectiveExecutionTime, 0LL);
    PpmCheckArmed = 0;
    if ( PpmCheckTimerImplementation )
    {
      KeCancelTimer2((__int64)&PpmCheckTimer, 0LL);
    }
  }
  result = PpmCheckHomogeneousPipelines;
  PpmCheckPipelines = (__int64)PpmCheckHomogeneousPipelines;
  if ( PpmHeteroPolicy )
  {
    if ( v1 )
    {
      result = PpmCheckHeterogeneousPipelines;
      PpmCheckPipelines = (__int64)PpmCheckHeterogeneousPipelines;
    }
  }
  return result;
}
