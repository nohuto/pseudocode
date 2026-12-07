/*
 * XREFs of ??$_Construct_n@AEBQEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@AEBQEAU12345@@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAX_KAEBQEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@1@Z
 * Callers:
 *     ??0CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@AEBU01234@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@YAXPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAU12345@AEAV?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@0@@Z
 *     ??0CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@AEBU01234@@Z
 *     ??1?$_Tidy_guard@V?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@@std@@QEAA@XZ
 *     ?_Buy_raw@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAX_K@Z
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Construct_n<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours * const &,Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours * const &>(
        Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours **a1,
        unsigned __int64 a2,
        winrt::impl ***a3,
        winrt::impl ***a4)
{
  Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *v7; // rbx
  winrt::impl **v8; // rbp
  winrt::impl **i; // rdi
  Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours **v10; // [rsp+50h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x249249249249249LL )
    {
      std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
    }
    std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Buy_raw(a1, a2);
    v10 = a1;
    v7 = *a1;
    v8 = *a4;
    for ( i = *a3; i != v8; i += 14 )
    {
      Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::CreativeStepVisualDataForGuidedTours(
        v7,
        i);
      v7 = (Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *)((char *)v7 + 112);
    }
    std::_Destroy_range<std::allocator<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>>(
      (volatile signed __int32 **)v7,
      v7);
    a1[1] = v7;
    v10 = 0LL;
    std::_Tidy_guard<std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>>::~_Tidy_guard<std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>>((__int64 *)&v10);
  }
}
