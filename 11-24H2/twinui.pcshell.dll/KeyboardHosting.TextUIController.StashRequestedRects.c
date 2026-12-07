/*
 * XREFs of ?StashRequestedRects@TextUIController@KeyboardHosting@@AEAAXPEAUTextUIViewInfo@2@PEBUtagRECT@@@Z
 * Callers:
 *     ?ApplyRequestedRect@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@@Z
 *     ?ApplyRequestedRectForHwndHost@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetOccludingRectInGlobalCoordinates@ViewRectHelper@KeyboardHosting@@SA?AUtagRECT@@U3@URect@Foundation@Windows@@@Z
 */

void __fastcall KeyboardHosting::TextUIController::StashRequestedRects(
        KeyboardHosting::TextUIController *this,
        struct KeyboardHosting::TextUIViewInfo *a2,
        const struct tagRECT *a3)
{
  __int128 v5; // xmm1
  struct tagRECT v6; // xmm0
  __int128 v7; // [rsp+20h] [rbp-38h] BYREF
  struct tagRECT v8; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v9[6]; // [rsp+40h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  v5 = *((_OWORD *)a2 + 9);
  *((struct tagRECT *)a2 + 6) = *a3;
  v6 = *a3;
  v7 = v5;
  v8 = v6;
  *((_OWORD *)a2 + 7) = *(_OWORD *)KeyboardHosting::ViewRectHelper::GetOccludingRectInGlobalCoordinates(
                                     v9,
                                     &v8,
                                     (float *)&v7);
}
