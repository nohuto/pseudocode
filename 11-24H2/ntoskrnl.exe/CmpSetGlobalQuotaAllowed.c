/*
 * XREFs of CmpSetGlobalQuotaAllowed
 * Callers:
 *     CmpLoadKeyCommon
 * Callees:
 *     <none>
 */

__int64 CmpSetGlobalQuotaAllowed()
{
  __int64 result; // rax

  result = CmpGlobalQuota;
  CmpGlobalQuotaAllowed = CmpGlobalQuota;
  return result;
}
