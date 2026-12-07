/*
 * XREFs of PopDisarmIdlePhaseWatchdog
 * Callers:
 *     PdcPoCurrentPdcPhase
 *     PopProcessSessionDisplayStateChange
 * Callees:
 *     memset_0
 *     PopResetIdlePhaseWatchdogDiagnosticContext
 *     ZwPowerInformation
 */

__int64 PopDisarmIdlePhaseWatchdog()
{
  __int64 v0; // rbx
  __int64 result; // rax
  int InputBuffer; // [rsp+30h] [rbp-68h] BYREF
  __int64 v3; // [rsp+38h] [rbp-60h]

  v0 = PopPdcIdlePhaseWatchdogContext;
  if ( PopPdcIdlePhaseWatchdogContext )
  {
    memset_0(&InputBuffer, 0, 0x60uLL);
    InputBuffer = 21;
    v3 = v0;
    ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0x60u, 0LL, 0);
    return PopResetIdlePhaseWatchdogDiagnosticContext();
  }
  return result;
}
