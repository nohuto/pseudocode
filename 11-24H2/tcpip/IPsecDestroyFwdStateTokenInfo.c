/*
 * XREFs of IPsecDestroyFwdStateTokenInfo @ 0x14026BBE0
 * Callers:
 *     IPsecFreeFwdState @ 0x14026BD60 (IPsecFreeFwdState.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x14026CBD4 (IPsecUpdateFwdStateTokenInfo.c)
 * Callees:
 *     WfpAleReleaseTokenInformationById @ 0x1400CC6F0 (WfpAleReleaseTokenInformationById.c)
 *     WfpNamedPoolFree @ 0x1400E6320 (WfpNamedPoolFree.c)
 */

__int64 __fastcall IPsecDestroyFwdStateTokenInfo(__int64 a1, unsigned int a2)
{
  PVOID *v2; // rbx
  __int64 v4; // rdi
  __int64 v5; // rbp
  __int64 result; // rax

  v2 = (PVOID *)(a1 + 296);
  if ( a2 )
  {
    v4 = 0LL;
    v5 = a2;
    do
    {
      WfpAleReleaseTokenInformationById((unsigned __int8 *)*v2 + v4 + 16);
      v4 += 24LL;
      --v5;
    }
    while ( v5 );
  }
  result = WfpNamedPoolFree(0x6B6F7449u, v2);
  *v2 = 0LL;
  *(_DWORD *)(a1 + 292) = 0;
  return result;
}
