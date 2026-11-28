/*
 * XREFs of ??$Allocate@G@State@@YAPEAG_K@Z @ 0x18009EE58
 * Callers:
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180071128 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18009EC78 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     _lambda_abdec2d4a3f1de0bfb974928caf03f2b_::operator() @ 0x18014A230 (_lambda_abdec2d4a3f1de0bfb974928caf03f2b_--operator().c)
 *     _lambda_b6af1df63acadbc23d9c7b489b6bd855_::operator() @ 0x18014A3BC (_lambda_b6af1df63acadbc23d9c7b489b6bd855_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

PVOID __fastcall State::Allocate<unsigned short>(unsigned __int64 a1)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( is_mul_ok(a1, 2uLL) )
    return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * a1);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x17,
    (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateHeap.hpp",
    (const char *)0x80070216LL);
  return 0LL;
}
