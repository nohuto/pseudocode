/*
 * XREFs of IppGetExactPrefixPolicy @ 0x140186DF8
 * Callers:
 *     IpGetAllPrefixPolicyParameters @ 0x140186B70 (IpGetAllPrefixPolicyParameters.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x140186EC8 (IppSetAllPrefixPolicyParametersHelper.c)
 * Callees:
 *     <none>
 */

char *__fastcall IppGetExactPrefixPolicy(__int64 a1)
{
  unsigned int i; // r8d
  char *v2; // rdx

  for ( i = 0; i < dword_14022FA70; ++i )
  {
    v2 = (char *)Src + 28 * i;
    if ( *((_DWORD *)v2 + 4) == *(_DWORD *)(a1 + 16)
      && *((_QWORD *)v2 + 1) == *(_QWORD *)(a1 + 8)
      && *(_QWORD *)v2 == *(_QWORD *)a1 )
    {
      return (char *)Src + 28 * i;
    }
  }
  return 0LL;
}
