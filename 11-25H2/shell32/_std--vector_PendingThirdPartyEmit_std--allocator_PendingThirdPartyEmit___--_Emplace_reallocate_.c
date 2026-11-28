/*
 * XREFs of _std::vector_PendingThirdPartyEmit_std::allocator_PendingThirdPartyEmit___::_Emplace_reallocate_PendingThirdPartyEmit__::_1_::catch$3 @ 0x18060664C
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180085CC8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAXPEAUPendingThirdPartyEmit@@QEAU1@AEAV?$allocator@UPendingThirdPartyEmit@@@0@@Z @ 0x180314A2C (--$_Destroy_range@V-$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAXPEAUPendingThirdPartyEmit@.c)
 *     _CxxThrowException_0 @ 0x1805FD9BC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_PendingThirdPartyEmit_std::allocator_PendingThirdPartyEmit___::_Emplace_reallocate_PendingThirdPartyEmit__::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<PendingThirdPartyEmit>>(
    *(void ***)(a2 + 112),
    *(UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest **)(a2 + 136));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), (const struct std::nothrow_t *)(72LL * *(_QWORD *)(a2 + 120)));
  throw;
}
