/*
 * XREFs of PipDmgIsDmaVerifierEnabled
 * Callers:
 *     PipDmgGetDeviceDmarPolicy
 *     PipDmgGetDriverDmarCompatLevel
 * Callees:
 *     VfIsVerifierEnabled
 *     VfTargetDriversIsEnabled
 */

bool __fastcall PipDmgIsDmaVerifierEnabled(__int64 a1)
{
  return (unsigned int)VfIsVerifierEnabled()
      && (VfRuleClasses & 0x400000) == 0
      && (MmVerifierData & 0x80u) != 0
      && (unsigned int)VfTargetDriversIsEnabled(*(_QWORD *)(a1 + 24)) != 0;
}
