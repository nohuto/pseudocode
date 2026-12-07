/*
 * XREFs of PsReferencePrimaryToken
 * Callers:
 *     MiCreateSystemSection
 *     PspIsTamperProtectedProcess
 *     SeGetProcessAntiTamperIdentity
 *     SeGetProcessAntiTamperUIPolicy
 *     SepConstructAntiTamperBaselinePolicy
 *     SeReportLearningModeViolation
 *     SeSetTokenTamperProtection
 * Callees:
 *     PsReferencePrimaryTokenWithTag
 */

PACCESS_TOKEN __stdcall PsReferencePrimaryToken(PEPROCESS Process)
{
  return (PACCESS_TOKEN)PsReferencePrimaryTokenWithTag((__int64)Process, 0x746C6644u);
}
