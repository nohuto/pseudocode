/*
 * XREFs of _std::vector_AgileProfferServiceImpl::ServiceItem_std::allocator_AgileProfferServiceImpl::ServiceItem___::_Emplace_reallocate_AgileProfferServiceImpl::ServiceItem__::_1_::catch$1 @ 0x1803BE7F6
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@YAXPEAUServiceItem@AgileProfferServiceImpl@@QEAU12@AEAV?$allocator@UServiceItem@AgileProfferServiceImpl@@@0@@Z @ 0x1800DA530 (--$_Destroy_range@V-$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@YAXPEAUServiceI.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180111CC8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_AgileProfferServiceImpl::ServiceItem_std::allocator_AgileProfferServiceImpl::ServiceItem___::_Emplace_reallocate_AgileProfferServiceImpl::ServiceItem__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<AgileProfferServiceImpl::ServiceItem>>(
    *(_QWORD *)(a2 + 112),
    *(_QWORD *)(a2 + 136));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), (struct std::nothrow_t *)(40LL * *(_QWORD *)(a2 + 120)));
  throw;
}
