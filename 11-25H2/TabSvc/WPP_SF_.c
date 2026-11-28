/*
 * XREFs of WPP_SF_ @ 0x1800314B4
 * Callers:
 *     ?StartPenProcessAsSystem@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180026B00 (-StartPenProcessAsSystem@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_(__int64 a1)
{
  return EtwTraceMessage(a1, 43LL, &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids);
}
