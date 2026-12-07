/*
 * XREFs of PsIsSystemWideMitigationOptionSet
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     <none>
 */

_BOOL8 PsIsSystemWideMitigationOptionSet()
{
  return (((unsigned __int64)PspSystemMitigationOptions >> 36) & 0xF) == 6;
}
