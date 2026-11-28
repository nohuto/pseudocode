/*
 * XREFs of ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180031620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18002C4EC (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Par.c)
 *     ?GetSizeHintHeight@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAM@Z @ 0x180030C18 (-GetSizeHintHeight@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Window.c)
 *     ?GetCompactOverlaySizeConstraints@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4CompactOverlaySizeConstraints@1@@Z @ 0x180030CB0 (-GetCompactOverlaySizeConstraints@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Fo.c)
 *     ?GetSizeHintWidth@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAM@Z @ 0x180031A2C (-GetSizeHintWidth@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180031B1C (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?GetTargetViewMode@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4ApplicationViewMode@ViewManagement@UI@5@PEA_N@Z @ 0x180032368 (-GetTargetViewMode@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Window.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$Start@AEAPEAUIApplicationView@@AEBUtagSIZE@@W4CompactOverlayEnterStyle@OverlayModeTelemetry@@@EnterCompactOverlayModeForView@OverlayModeTelemetry@@SA?AV01@AEAPEAUIApplicationView@@AEBUtagSIZE@@$$QEAW4CompactOverlayEnterStyle@1@@Z @ 0x180178EAC (--$Start@AEAPEAUIApplicationView@@AEBUtagSIZE@@W4CompactOverlayEnterStyle@OverlayModeTelemetry@@.c)
 *     ??1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ @ 0x180179790 (--1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ.c)
 *     ??4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801797BC (--4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?SetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18017C658 (-SetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@W4CompactOverlaySiz.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
_BOOL8 __fastcall CompactOverlayPositioner::ShouldHandleActivation(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        struct IUnknown *a3)
{
  int (__fastcall *v6)(struct IApplicationView *, GUID *, __int64 *); // rbx
  PositionerPropertySetHelpers *v7; // rcx
  enum PositionerPropertySetHelpers::ActivationPropertyFlags *v8; // r9
  __int64 v9; // rcx
  char v11; // bl
  unsigned int v12; // r14d
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rdi
  int v14; // eax
  bool *v15; // r9
  int v16; // esi
  int TargetViewMode; // eax
  float *v18; // r8
  int SizeHintWidth; // eax
  float *v20; // r8
  int SizeHintHeight; // eax
  enum ViewModePreferencesHelpers::CompactOverlaySizeConstraints *v22; // r8
  int CompactOverlaySizeConstraints; // eax
  BOOL v24; // edi
  int DetailsForActivation; // eax
  int v26; // eax
  int v27; // eax
  int (__fastcall *v28)(struct IApplicationView *, ViewModePreferencesHelpers **); // rbx
  ViewModePreferencesHelpers *v29; // rcx
  __int64 v30; // rcx
  ViewModePreferencesHelpers *v31; // [rsp+20h] [rbp-E0h] BYREF
  struct IUnknown v32; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v33; // [rsp+30h] [rbp-D0h] BYREF
  float v34; // [rsp+38h] [rbp-C8h] BYREF
  float v35; // [rsp+3Ch] [rbp-C4h] BYREF
  __int64 v36; // [rsp+40h] [rbp-C0h] BYREF
  struct IApplicationView *v37; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v38[42]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v39[336]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  v37 = a2;
  v36 = 0LL;
  v6 = **(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
  if ( v6(a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v36) < 0 )
  {
    v9 = v36;
    if ( v36 )
    {
      v36 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    return 0LL;
  }
  v11 = 0;
  v33 = 0LL;
  v31 = 0LL;
  v34 = 0.0;
  v35 = 0.0;
  v12 = 0;
  LODWORD(v32.__vftable) = 0;
  if ( a3 )
  {
    v31 = 0LL;
    QueryInterface = a3->QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    v14 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, ViewModePreferencesHelpers **))QueryInterface)(
            a3,
            &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
            &v31);
    v16 = v14;
    if ( v14 >= 0 )
    {
      TargetViewMode = ViewModePreferencesHelpers::GetTargetViewMode(
                         v31,
                         (struct Windows::Foundation::Collections::IPropertySet *)((char *)&v33 + 4),
                         (enum Windows::UI::ViewManagement::ApplicationViewMode *)&v33,
                         v15);
      if ( TargetViewMode < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xBB,
          (__int64)"shell\\inc\\PositionerPropertySetHelpers.h",
          (const char *)(unsigned int)TargetViewMode);
      SizeHintWidth = ViewModePreferencesHelpers::GetSizeHintWidth(
                        v31,
                        (struct Windows::Foundation::Collections::IPropertySet *)&v34,
                        v18);
      if ( SizeHintWidth < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xC0,
          (__int64)"shell\\inc\\PositionerPropertySetHelpers.h",
          (const char *)(unsigned int)SizeHintWidth);
      SizeHintHeight = ViewModePreferencesHelpers::GetSizeHintHeight(
                         v31,
                         (struct Windows::Foundation::Collections::IPropertySet *)&v35,
                         v20);
      if ( SizeHintHeight < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xC1,
          (__int64)"shell\\inc\\PositionerPropertySetHelpers.h",
          (const char *)(unsigned int)SizeHintHeight);
      CompactOverlaySizeConstraints = ViewModePreferencesHelpers::GetCompactOverlaySizeConstraints(
                                        v31,
                                        (struct Windows::Foundation::Collections::IPropertySet *)&v32,
                                        v22);
      if ( CompactOverlaySizeConstraints < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xC6,
          (__int64)"shell\\inc\\PositionerPropertySetHelpers.h",
          (const char *)(unsigned int)CompactOverlaySizeConstraints);
      v16 = 0;
      v11 = v33;
      v12 = (unsigned int)v32.__vftable;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB7,
        (__int64)"shell\\inc\\PositionerPropertySetHelpers.h",
        (const char *)(unsigned int)v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    if ( v16 < 0 )
      goto LABEL_20;
  }
  if ( !v11 || (v24 = 1, HIDWORD(v33) != 1) )
LABEL_20:
    v24 = 0;
  LODWORD(v32.__vftable) = 0;
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           v7,
                           (struct IApplicationView *)a3,
                           &v32,
                           v8,
                           v31);
  if ( DetailsForActivation < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2B3,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)DetailsForActivation);
  if ( ((__int64)v32.__vftable & 0x10) != 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
    return 0LL;
  }
  if ( v24 )
  {
    LODWORD(v33) = (int)v34;
    HIDWORD(v33) = (int)v35;
    LODWORD(v32.__vftable) = 0;
    OverlayModeTelemetry::EnterCompactOverlayModeForView::Start<IApplicationView * &,tagSIZE const &,enum OverlayModeTelemetry::CompactOverlayEnterStyle>(
      v39,
      &v37,
      &v33,
      &v32);
    v26 = CompactOverlayPositioner::SetViewSizeConstraints((char *)this - 96, v37, v12);
    if ( v26 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2C0,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v26);
    if ( v34 > 0.0 && v35 > 0.0 )
    {
      v27 = (*(__int64 (__fastcall **)(char *, struct IApplicationView *, __int64))(*((_QWORD *)this - 1) + 104LL))(
              (char *)this - 8,
              v37,
              v33);
      if ( v27 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2C5,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)v27);
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v38,
      (__int64)v39,
      0);
    v38[0] = &OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
    OverlayModeTelemetry::EnterCompactOverlayModeForView::operator=((char *)this + 120, v38);
    OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView((OverlayModeTelemetry::EnterCompactOverlayModeForView *)v38);
    OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView((OverlayModeTelemetry::EnterCompactOverlayModeForView *)v39);
  }
  else if ( !v11 )
  {
    v31 = 0LL;
    v28 = *(int (__fastcall **)(struct IApplicationView *, ViewModePreferencesHelpers **))(*(_QWORD *)a2 + 264LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    if ( v28(a2, &v31) >= 0 )
      v24 = (*(__int64 (__fastcall **)(ViewModePreferencesHelpers *))(*(_QWORD *)v31 + 24LL))(v31) == 7;
    v29 = v31;
    if ( v31 )
    {
      v31 = 0LL;
      (*(void (__fastcall **)(ViewModePreferencesHelpers *))(*(_QWORD *)v29 + 16LL))(v29);
    }
  }
  v30 = v36;
  if ( v36 )
  {
    v36 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  }
  return v24;
}
