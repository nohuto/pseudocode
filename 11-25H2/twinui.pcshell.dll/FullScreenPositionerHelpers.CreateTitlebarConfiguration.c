/*
 * XREFs of ?CreateTitlebarConfiguration@FullScreenPositionerHelpers@@YAJPEAUIApplicationView@@_NPEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 * Callers:
 *     ?GetChromeConfigurationForView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 *     ?PositionView@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4PositionViewShowOperation@1@_N@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewTitlebarConfiguration@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewTitlebarConfiguration@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ
 *     ?InternalRelease@?$ComPtr@VApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetVisibleButtons@ApplicationViewTitlebarConfiguration@@UEAAJW4TITLE_BAR_BUTTONS@@0@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullScreenPositionerHelpers::CreateTitlebarConfiguration(
        int (__fastcall ***this)(FullScreenPositionerHelpers *, GUID *, __int64 *),
        struct IApplicationView *a2,
        _QWORD *a3,
        struct IApplicationViewTitlebarConfiguration **a4)
{
  int v5; // ebp
  volatile signed __int32 *v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // esi
  int v12; // eax
  struct IApplicationView *v13; // rdx
  bool IsFullScreenCompatQuirkedApp; // al
  BOOL v15; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int32 *v18; // [rsp+50h] [rbp+18h] BYREF

  v5 = (unsigned __int8)a2;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration,>(&v18);
  v7 = v18;
  if ( v18 )
  {
    *((_WORD *)v18 + 24) = 1;
    *((_DWORD *)v7 + 13) = 1;
    *((_DWORD *)v7 + 14) = 1;
    *((_DWORD *)v7 + 22) = 0;
    *((_DWORD *)v7 + 17) = 255;
    *((_DWORD *)v7 + 18) = 0;
    v11 = v5 ^ 1;
    v12 = ApplicationViewTitlebarConfiguration::SetVisibleButtons((__int64)v7, 55, (v5 ^ 1u) + 36);
    v8 = v12;
    if ( v12 >= 0 )
    {
      *((_DWORD *)v7 + 19) = 32 * (v11 + 2);
      IsFullScreenCompatQuirkedApp = FullScreenPositionerHelpers::IsFullScreenCompatQuirkedApp(this, v13);
      v15 = (_BYTE)v5 && !IsFullScreenCompatQuirkedApp;
      *((_DWORD *)v7 + 20) = v15;
      *((_BYTE *)v7 + 84) = 1;
      if ( IsFullScreenCompatQuirkedApp
        && (v12 = ApplicationViewTitlebarConfiguration::SetVisibleButtons((__int64)v7, 51, v11), v8 = v12, v12 < 0) )
      {
        v10 = 98LL;
      }
      else
      {
        v12 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase>>(
                (__int64)v7,
                &GUID_47dcddaf_0882_4312_b34f_a5ee46048bd6,
                a3);
        v8 = v12;
        if ( v12 >= 0 )
        {
          v8 = 0;
          goto LABEL_17;
        }
        v10 = 101LL;
      }
    }
    else
    {
      v10 = 80LL;
    }
    v9 = (unsigned int)v12;
  }
  else
  {
    v8 = -2147024882;
    v9 = 2147942414LL;
    v10 = 68LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositionerhelpers.cpp",
    (const char *)v9);
LABEL_17:
  Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration>::InternalRelease(&v18);
  return v8;
}
