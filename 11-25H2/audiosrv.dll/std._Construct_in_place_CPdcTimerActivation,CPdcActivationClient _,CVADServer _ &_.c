/*
 * XREFs of ??$_Construct_in_place@VCPdcTimerActivation@@PEAVCPdcActivationClient@@AEAPEAVCVADServer@@@std@@YAXAEAVCPdcTimerActivation@@$$QEAPEAVCPdcActivationClient@@AEAPEAVCVADServer@@@Z
 * Callers:
 *     ?AcquirePdcTimerActivation@CPdcActivationClient@@QEAA?AV?$shared_ptr@VCPdcTimerActivation@@@std@@PEAVCVADServer@@@Z
 * Callees:
 *     ??0CPdcTimerActivation@@QEAA@PEAVCPdcActivationClient@@PEAVCVADServer@@@Z
 */

CPdcTimerActivation *__fastcall std::_Construct_in_place<CPdcTimerActivation,CPdcActivationClient *,CVADServer * &>(
        CPdcTimerActivation *a1,
        struct CPdcActivationClient **a2,
        CAudioStream ***a3)
{
  return CPdcTimerActivation::CPdcTimerActivation(a1, *a2, *a3);
}
