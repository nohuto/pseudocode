/*
 * XREFs of WPP_SF_sL @ 0x1800315C0
 * Callers:
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x1800123C0 (-HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sL(__int64 a1)
{
  __int64 v1; // rax

  v1 = -1LL;
  do
    ++v1;
  while ( aPenserviceCser_1[v1] );
  return EtwTraceMessage(a1, 43LL, &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids);
}
