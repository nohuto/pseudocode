/*
 * XREFs of ?_CreateTitlebarConfiguration@SurfaceHubPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 * Callers:
 *     ?_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z
 *     ?GetChromeConfigurationForView@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewTitlebarConfiguration@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewTitlebarConfiguration@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ
 *     ?InternalRelease@?$ComPtr@VApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetVisibleButtons@ApplicationViewTitlebarConfiguration@@UEAAJW4TITLE_BAR_BUTTONS@@0@Z
 */

__int64 __fastcall SurfaceHubPositioner::_CreateTitlebarConfiguration(
        SurfaceHubPositioner *this,
        struct IApplicationViewTitlebarConfiguration **a2)
{
  volatile signed __int32 *v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // r9
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  SurfaceHubPositioner *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = this;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration,>((volatile signed __int32 **)&v10);
  v3 = (volatile signed __int32 *)v10;
  if ( v10 )
  {
    *((_WORD *)v10 + 24) = 257;
    v7 = ApplicationViewTitlebarConfiguration::SetVisibleButtons((__int64)v3, 55, 0);
    v4 = v7;
    if ( v7 >= 0 )
    {
      *((_DWORD *)v3 + 18) = 0;
      *((_DWORD *)v3 + 17) = 255;
      *((_DWORD *)v3 + 14) = 0;
      *((_DWORD *)v3 + 13) = 1;
      *((_DWORD *)v3 + 19) = 1;
      *((_DWORD *)v3 + 20) = 0;
      *((_BYTE *)v3 + 84) = 1;
      *((_DWORD *)v3 + 22) = 0;
      v7 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase>>(
             (__int64)v3,
             &GUID_47dcddaf_0882_4312_b34f_a5ee46048bd6,
             a2);
      v4 = v7;
      if ( v7 >= 0 )
      {
        v4 = 0;
        goto LABEL_10;
      }
      v5 = 648LL;
    }
    else
    {
      v5 = 642LL;
    }
    v6 = (unsigned int)v7;
  }
  else
  {
    v4 = -2147024882;
    v5 = 638LL;
    v6 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
    (const char *)v6);
LABEL_10:
  Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration>::InternalRelease((volatile signed __int32 **)&v10);
  return v4;
}
