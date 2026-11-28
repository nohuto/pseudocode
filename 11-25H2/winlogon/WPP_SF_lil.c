/*
 * XREFs of WPP_SF_lil @ 0x140097B4C
 * Callers:
 *     UserPresenceWNFCallback @ 0x140057D90 (UserPresenceWNFCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_lil(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+88h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids, 219LL, &v5);
}
