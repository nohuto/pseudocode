/*
 * XREFs of RtlOwnerAcesPresent
 * Callers:
 *     <none>
 * Callees:
 *     RtlpOwnerAcesPresent
 */

BOOLEAN RtlOwnerAcesPresent(PACL pAcl)
{
  return RtlpOwnerAcesPresent(0, (__int64)pAcl);
}
