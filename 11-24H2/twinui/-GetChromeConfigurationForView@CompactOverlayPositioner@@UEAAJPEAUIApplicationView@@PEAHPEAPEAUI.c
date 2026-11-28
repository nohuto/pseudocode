/*
 * XREFs of ?GetChromeConfigurationForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x18017AF20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ @ 0x1801752F8 (--$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplica.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewTitlebarConfiguration@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180177140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationView.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::GetChromeConfigurationForView(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        int *a3,
        struct IApplicationViewTitlebarConfiguration **a4)
{
  ApplicationViewTitlebarConfiguration **v5; // rax
  volatile int *v6; // rdx
  struct IApplicationViewTitlebarConfiguration *v7; // rbx
  ApplicationViewTitlebarConfiguration *v8; // rcx
  unsigned int v9; // edi
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  int v14[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ApplicationViewTitlebarConfiguration *v16; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 1;
  v5 = Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration,>(&v16);
  v7 = *v5;
  *(_QWORD *)v14 = *v5;
  *v5 = 0LL;
  v8 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase>::Release(
      (__int64)v8,
      v6);
  }
  if ( v7 )
  {
    v12 = (*(__int64 (__fastcall **)(struct IApplicationViewTitlebarConfiguration *, __int64, __int64))(*(_QWORD *)v7 + 40LL))(
            v7,
            1LL,
            1LL);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(struct IApplicationViewTitlebarConfiguration *, __int64))(*(_QWORD *)v7 + 104LL))(
              v7,
              63LL);
      v9 = v12;
      if ( v12 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(struct IApplicationViewTitlebarConfiguration *, _QWORD))(*(_QWORD *)v7 + 24LL))(
                v7,
                0LL);
        v9 = v12;
        if ( v12 >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(struct IApplicationViewTitlebarConfiguration *, __int64, __int64))(*(_QWORD *)v7 + 56LL))(
                  v7,
                  895LL,
                  4LL);
          v9 = v12;
          if ( v12 >= 0 )
          {
            v12 = (*(__int64 (__fastcall **)(struct IApplicationViewTitlebarConfiguration *, __int64, __int64))(*(_QWORD *)v7 + 120LL))(
                    v7,
                    255LL,
                    1LL);
            v9 = v12;
            if ( v12 >= 0 )
            {
              v12 = (*(__int64 (__fastcall **)(struct IApplicationViewTitlebarConfiguration *, __int64))(*(_QWORD *)v7 + 88LL))(
                      v7,
                      255LL);
              v9 = v12;
              if ( v12 >= 0 )
              {
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v14);
                *a4 = v7;
                v9 = 0;
                goto LABEL_20;
              }
              v11 = 649LL;
            }
            else
            {
              v11 = 648LL;
            }
          }
          else
          {
            v11 = 647LL;
          }
        }
        else
        {
          v11 = 646LL;
        }
      }
      else
      {
        v11 = 645LL;
      }
    }
    else
    {
      v11 = 644LL;
    }
    v10 = (unsigned int)v12;
  }
  else
  {
    v9 = -2147024882;
    v10 = 2147942414LL;
    v11 = 643LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)v10);
LABEL_20:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v14);
  return v9;
}
