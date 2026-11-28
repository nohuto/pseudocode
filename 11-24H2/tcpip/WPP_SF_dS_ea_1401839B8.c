/*
 * XREFs of WPP_SF_dS @ 0x1401839B8
 * Callers:
 *     IppInjectIpsPackets @ 0x1400E93A4 (IppInjectIpsPackets.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_dS(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax

  if ( a5 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)(a5 + 2 * v5) );
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids);
}
