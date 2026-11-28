/*
 * XREFs of _std::vector_Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours_std::allocator_Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours___::_Emplace_reallocate_Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours__::_1_::catch$0 @ 0x1803C2814
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180111CC8 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@YAXPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAU12345@AEAV?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@0@@Z @ 0x18032C608 (--$_Destroy_range@V-$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Wind.c)
 */

void __fastcall __noreturn std::vector_Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours_std::allocator_Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours___::_Emplace_reallocate_Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>>(
    *(Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours **)(a2 + 112),
    *(Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours **)(a2 + 120));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), (struct std::nothrow_t *)(112LL * *(_QWORD *)(a2 + 136)));
  throw;
}
