/*
 * XREFs of ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18017A410
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18002C4DC (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Par.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180031B0C (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z @ 0x180031FFC (-GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Colle.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801006D8 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ @ 0x18017A120 (--1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x18017A680 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::ControlGainedForActivation(
        PositionerPropertySetHelpers *a1,
        struct IApplicationView *a2,
        int a3,
        __int64 (__fastcall ***a4)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **))
{
  int DetailsForActivation; // ebx
  __int64 v8; // rdx
  __int64 (__fastcall *v10)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **); // rbx
  int v11; // eax
  HWND *v12; // r9
  __int64 v13; // rdx
  HWND ForegroundWindow; // rax
  HWND Ancestor; // rbx
  int v16; // eax
  int v17; // eax
  DWORD v18; // edx
  struct IUnknown v19; // [rsp+20h] [rbp-E0h] BYREF
  ViewSizePreferenceHelpers *v20; // [rsp+28h] [rbp-D8h] BYREF
  HWND hwnd[2]; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v22[42]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  if ( a3 != 7 )
  {
    DetailsForActivation = CompactOverlayPositioner::ControlGainedHelper(
                             (PositionerPropertySetHelpers *)((char *)a1 - 96),
                             a2,
                             0LL);
    if ( DetailsForActivation < 0 )
    {
      v8 = 753LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)DetailsForActivation);
      return (unsigned int)DetailsForActivation;
    }
  }
  LODWORD(v19.__vftable) = 0;
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           a1,
                           a4,
                           &v19,
                           (enum PositionerPropertySetHelpers::ActivationPropertyFlags *)a4);
  if ( DetailsForActivation < 0 )
  {
    v8 = 759LL;
    goto LABEL_4;
  }
  if ( ((__int64)v19.__vftable & 1) == 0 && ((__int64)v19.__vftable & 4) == 0 )
  {
    v20 = 0LL;
    v10 = **a4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v11 = v10((struct IApplicationView *)a4, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &v20);
    DetailsForActivation = v11;
    if ( v11 < 0 )
    {
      v13 = 764LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v11);
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      return (unsigned int)DetailsForActivation;
    }
    LODWORD(v19.__vftable) = 0;
    hwnd[0] = 0LL;
    if ( (int)ViewSizePreferenceHelpers::GetSourceViewSizePreferenceFromPropertySet(
                v20,
                (struct Windows::Foundation::Collections::IPropertySet *)&v19,
                (enum APPLICATION_VIEW_SIZE_PREFERENCE *)hwnd,
                v12) >= 0 )
    {
      ForegroundWindow = GetForegroundWindow();
      Ancestor = GetAncestor(ForegroundWindow, 3u);
      if ( GetAncestor(hwnd[0], 3u) == Ancestor )
      {
        v16 = (*(__int64 (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 56LL))(a2);
        if ( v16 >= 0 )
          goto LABEL_22;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x303,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)v16);
      }
    }
    LODWORD(v19.__vftable) = 0;
    v11 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IUnknown *))(*(_QWORD *)a2 + 216LL))(a2, &v19);
    DetailsForActivation = v11;
    if ( v11 < 0 )
    {
      v13 = 774LL;
      goto LABEL_18;
    }
    if ( !LODWORD(v19.__vftable) )
    {
      v17 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64))(*(_QWORD *)a2 + 96LL))(a2, 1LL);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x309,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)v17);
    }
LABEL_22:
    if ( **((_DWORD **)a1 + 49) == 1 )
    {
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v22,
        (__int64)a1 + 120,
        **((_DWORD **)a1 + 49) == 1);
      v22[0] = (volatile signed __int32 *)&OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v22,
        v18);
      OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(v22);
    }
    DetailsForActivation = 0;
    goto LABEL_25;
  }
  return 0LL;
}
