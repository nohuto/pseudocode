/*
 * XREFs of NlsCheckPolicy @ 0x18013CF60
 * Callers:
 *     <none>
 * Callees:
 *     CheckGroupPolicyEnabled @ 0x18008EC60 (CheckGroupPolicyEnabled.c)
 */

__int64 __fastcall NlsCheckPolicy(__int64 a1, int a2)
{
  if ( (unsigned int)(a2 - 256) <= 1 )
    return CheckGroupPolicyEnabled(a1, a2 == 256) ? 0x4EC : 0;
  if ( (unsigned int)(a2 - 258) <= 1 )
    return 0LL;
  return 87LL;
}
