/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@@std@@QEAA@XZ @ 0x180343108
 * Callers:
 *     ??$_Construct_n@AEBQEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@AEBQEAU12345@@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAX_KAEBQEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@1@Z @ 0x180342CEC (--$_Construct_n@AEBQEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@AEBQ.c)
 *     _std::vector_Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours_std::allocator_Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours___::_Construct_n_Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours___const_&_Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours___const_&__::_1_::dtor$0 @ 0x1803C300A (_std--vector_Windows--Internal--UI--WindowsTip--CreativeStepVisualDataForGuidedTour_ea_1803C300A.c)
 * Callees:
 *     ?_Tidy@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAXXZ @ 0x1800F6364 (-_Tidy@-$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V-$allocat.c)
 */

void __fastcall std::_Tidy_guard<std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>>::~_Tidy_guard<std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>>(
        __int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Tidy(v1);
}
