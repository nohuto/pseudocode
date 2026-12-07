/*
 * XREFs of ??$_Uninitialized_copy_n@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@YAPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@PEAU12345@_K0AEAV?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@0@@Z
 * Callers:
 *     ??$_Assign_counted_range@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAXPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@_K@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@YAXPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAU12345@AEAV?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@0@@Z
 *     ??0CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@AEBU01234@@Z
 */

// Hidden C++ exception states: #wind=1
Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *__fastcall std::_Uninitialized_copy_n<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *>(
        winrt::impl **a1,
        __int64 a2,
        Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *a3)
{
  __int64 i; // rsi

  for ( i = a2; i; --i )
  {
    Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::CreativeStepVisualDataForGuidedTours(
      a3,
      a1);
    a3 = (Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *)((char *)a3 + 112);
    a1 += 14;
  }
  std::_Destroy_range<std::allocator<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>>(
    (volatile signed __int32 **)a3,
    a3);
  return a3;
}
