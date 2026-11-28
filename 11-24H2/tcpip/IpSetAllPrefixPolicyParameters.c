/*
 * XREFs of IpSetAllPrefixPolicyParameters @ 0x140186EA0
 * Callers:
 *     <none>
 * Callees:
 *     IppResetPrefixPolicy @ 0x140187050 (IppResetPrefixPolicy.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1401870D8 (IppSetAllPrefixPolicyParametersHelper.c)
 */

__int64 __fastcall IpSetAllPrefixPolicyParameters(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(a1 + 48) != 4 )
    return IppSetAllPrefixPolicyParametersHelper(v1, v2);
  if ( v1 )
    return 3221225485LL;
  IppResetPrefixPolicy(a1, v2);
  return 0LL;
}
