/*
 * XREFs of ?ApplyRequestedRectForHwndHost@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@@Z
 * Callers:
 *     ?ApplyRequestedRect@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ApplyVisibleViewRegionToHwnd@TextUIController@KeyboardHosting@@AEAAJPEAUHWND__@@PEBUTextUIViewInfo@2@@Z
 *     ?BoostPriority@TextUIViewInfo@KeyboardHosting@@QEAAXXZ
 *     ?PositionNewTypeHostWindow@TextUIController@KeyboardHosting@@QEAAJPEBUTextUIViewInfo@2@AEBUtagRECT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StashRequestedRects@TextUIController@KeyboardHosting@@AEAAXPEAUTextUIViewInfo@2@PEBUtagRECT@@@Z
 *     ?UpdateBorderStyle@TextUIController@KeyboardHosting@@QEAAJPEAUHWND__@@AEBUTextUIViewInfo@2@@Z
 */

__int64 __fastcall KeyboardHosting::TextUIController::ApplyRequestedRectForHwndHost(
        void **this,
        HWND *a2,
        const struct tagRECT *a3)
{
  KeyboardHosting::TextUIController *v6; // rcx
  int v7; // edi
  __int64 v8; // rdx
  int updated; // eax
  KeyboardHosting::TextUIController *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  v7 = KeyboardHosting::TextUIController::PositionNewTypeHostWindow(
         v6,
         (const struct KeyboardHosting::TextUIViewInfo *)a2,
         a3);
  if ( v7 < 0 )
  {
    v8 = 2385LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v7 = KeyboardHosting::TextUIController::ApplyVisibleViewRegionToHwnd(
         this,
         a2[10],
         (const struct KeyboardHosting::TextUIViewInfo *)a2);
  if ( v7 < 0 )
  {
    v8 = 2387LL;
    goto LABEL_3;
  }
  updated = KeyboardHosting::TextUIController::UpdateBorderStyle(
              (KeyboardHosting::TextUIController *)this,
              a2[10],
              (const struct KeyboardHosting::TextUIViewInfo *)a2);
  if ( updated < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2389LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)updated);
  }
  KeyboardHosting::TextUIController::StashRequestedRects(v11, (struct KeyboardHosting::TextUIViewInfo *)a2, a3);
  KeyboardHosting::TextUIViewInfo::BoostPriority((KeyboardHosting::TextUIViewInfo *)a2);
  return 0LL;
}
