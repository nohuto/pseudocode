/*
 * XREFs of WPP_SF_sq @ 0x1800318FC
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ @ 0x1800254E0 (-ServiceMainBegin@CServiceModule@@UEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sq(__int64 a1)
{
  __int64 v1; // rax

  v1 = -1LL;
  do
    ++v1;
  while ( aPenserviceCser_15[v1] );
  return EtwTraceMessage(a1, 43LL, &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids);
}
