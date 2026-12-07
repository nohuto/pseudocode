/*
 * XREFs of ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 * Callers:
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 *     ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z
 *     ?EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ
 *     ?OnViewUncloaked@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ
 *     ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z
 *     ?SetZBand@CSoftLandingExperienceManager@@AEAAJXZ
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z
 */

char __fastcall TabletModeHelpers::IsTabletMode(TabletModeHelpers *this)
{
  enum _TABLETMODESTATE *v1; // rdx
  const char *v2; // r9
  char v3; // bl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int CallbackContext; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      86LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\TabletModeHelpers.h",
      v2);
  }
  CallbackContext = 0;
  if ( (int)TabletModeHelpers::QueryTabletMode(&CallbackContext, v1) >= 0 )
  {
    return CallbackContext == 1;
  }
  return v3;
}
