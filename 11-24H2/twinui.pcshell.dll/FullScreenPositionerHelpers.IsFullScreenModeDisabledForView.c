/*
 * XREFs of ?IsFullScreenModeDisabledForView@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?_ShowAsViewModeWorker@CAppViewManager@@AEAAJPEAUIViewEventArgsForShowAsViewMode@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPresentationRequestedArgs@@@Z
 *     ?EnterFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_MODE@@W4FULL_SCREEN_ENTER_REASON@@@Z
 *     ?ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_RespectEdgeAllowFullScreenPolicy@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCoreWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 */

bool __fastcall FullScreenPositionerHelpers::IsFullScreenModeDisabledForView(
        FullScreenPositionerHelpers *this,
        struct IApplicationView *a2)
{
  unsigned int v3; // r8d
  struct IApplicationView *v4; // rdx
  HWND CoreWindowForView; // rax
  __int64 v7; // [rsp+30h] [rbp-18h]
  unsigned __int8 v8; // [rsp+38h] [rbp-10h]
  int v9; // [rsp+58h] [rbp+10h] BYREF
  __int16 v10; // [rsp+5Ch] [rbp+14h]
  __int64 v11; // [rsp+60h] [rbp+18h]
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v3 = *(_DWORD *)Feature_RespectEdgeAllowFullScreenPolicy__descriptor;
  if ( (*(_DWORD *)Feature_RespectEdgeAllowFullScreenPolicy__descriptor & 4) == 0 )
  {
    v11 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_RespectEdgeAllowFullScreenPolicy>::GetCachedFeatureEnabledState(
             this,
             &v12);
    v3 = v11;
  }
  LODWORD(v7) = 3;
  v9 = 0;
  v10 = 3;
  wil::details::ReportUsageToService(
    (unsigned __int64)&unk_18094A228,
    0xF21820u,
    (v3 >> 10) & 1,
    (v3 >> 11) & 1,
    (__int64)&v9,
    1u,
    v7,
    v8);
  CoreWindowForView = (HWND)ApplicationViewHelpers::GetCoreWindowForView(
                              (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))this,
                              v4);
  return GetPropW(CoreWindowForView, L"Windows.ImmersiveShell.DisableFullScreenMode") != 0LL;
}
