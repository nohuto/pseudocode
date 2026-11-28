/*
 * XREFs of ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180176A00
 * Callers:
 *     ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180175F00 (-InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?InvokePrint@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801763E0 (-InvokePrint@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?InvokeSearch@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180176460 (-InvokeSearch@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?InvokeSettings@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801764E0 (-InvokeSettings@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@.c)
 *     ?InvokeShare@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180176560 (-InvokeShare@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?InvokeTapAndSend@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801765E0 (-InvokeTapAndSend@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800250CC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025150 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x180056F98 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApplicationViewOperation@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180077160 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApplicationViewO.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800F475C (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x1800F47B4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x18010C0C8 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOper.c)
 *     ??$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ @ 0x180174968 (--$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplica.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewTitlebarConfiguration@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801767B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationView.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellChromeControls::_CleanUpTitleBarState(CShellChromeControls *this, struct IUnknown *a2)
{
  void **v4; // rax
  HRESULT ViewForApplication; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  TabletModeHelpers *v9; // rcx
  IUnknown_vtbl *v10; // rax
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rbx
  int v12; // eax
  HRESULT v13; // eax
  __int64 v14; // rdx
  void **v15; // rax
  struct IApplicationView **v16; // r9
  __int64 v17; // rbx
  volatile int *v18; // rdx
  void *v19; // rdi
  int v20; // eax
  volatile int *v21; // rdx
  HRESULT v22; // esi
  volatile int *v23; // rdx
  void *v25; // [rsp+20h] [rbp-30h] BYREF
  __int64 v26; // [rsp+28h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  void *v28; // [rsp+38h] [rbp-18h] BYREF
  __int64 v29; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v31; // [rsp+80h] [rbp+30h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+38h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v4 = CWRLObjectWithGITSite::SiteUnk(this, (void **)&punk);
  ViewForApplication = IUnknown_QueryService(
                         (IUnknown *)*v4,
                         (const GUID *const)&SID_FullScreenManager,
                         &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
  if ( ViewForApplication < 0 )
  {
    v6 = (unsigned int)ViewForApplication;
    v7 = 330LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)v6);
    goto LABEL_38;
  }
  v31 = 0;
  v8 = (*(__int64 (__fastcall **)(void *, struct IUnknown *, int *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, a2, &v31);
  ViewForApplication = v8;
  if ( v8 < 0 )
  {
    v6 = (unsigned int)v8;
    v7 = 333LL;
    goto LABEL_5;
  }
  if ( !v31
    && (wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
     || !TabletModeHelpers::IsTabletMode(v9)) )
  {
LABEL_37:
    ViewForApplication = 0;
    goto LABEL_38;
  }
  v10 = a2->__vftable;
  punk = 0LL;
  Release = v10[9].Release;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
  v12 = ((__int64 (__fastcall *)(struct IUnknown *, IUnknown **))Release)(a2, &punk);
  ViewForApplication = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x151,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v12);
LABEL_11:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
    goto LABEL_38;
  }
  v25 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
  v13 = IUnknown_QueryService(punk, (const GUID *const)&SID_EdgeUi, &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e, &v25);
  ViewForApplication = v13;
  if ( v13 < 0 )
  {
    v14 = 344LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v13);
LABEL_15:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
    goto LABEL_11;
  }
  v13 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v25 + 32LL))(v25, 4LL);
  ViewForApplication = v13;
  if ( v13 < 0 )
  {
    v14 = 345LL;
    goto LABEL_14;
  }
  v26 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
  v15 = CWRLObjectWithGITSite::SiteUnk(this, &v28);
  ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                         (IUnknown *)*v15,
                         a2,
                         (struct IImmersiveApplication *)&v26,
                         v16);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v28);
  if ( ViewForApplication < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15C,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)ViewForApplication);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
    goto LABEL_15;
  }
  Microsoft::WRL::Details::Make<ApplicationViewOperation,>(&v29);
  Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration,>((ApplicationViewTitlebarConfiguration **)&v28);
  v17 = v29;
  if ( !v29 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x160,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)0x8007000ELL);
    if ( v28 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase>::Release(
        (__int64)v28,
        v18);
    goto LABEL_25;
  }
  v19 = v28;
  if ( !v28 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x161,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)0x8007000ELL);
LABEL_25:
    if ( v17 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Microsoft::WRL::FtmBase>::Release(v17);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
    ViewForApplication = -2147024882;
    goto LABEL_38;
  }
  *((_WORD *)v28 + 24) = 1;
  if ( *(void **)(v17 + 184) != v19 )
  {
    v28 = v19;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v28);
    v28 = *(void **)(v17 + 184);
    *(_QWORD *)(v17 + 184) = v19;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
  }
  v20 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v26 + 320LL))(v26, v17);
  v22 = v20;
  if ( v20 >= 0 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase>::Release(
      (__int64)v19,
      v21);
    if ( v17 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Microsoft::WRL::FtmBase>::Release(v17);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
    goto LABEL_37;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x166,
    (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
    (const char *)(unsigned int)v20);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase>::Release(
    (__int64)v19,
    v23);
  if ( v17 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Microsoft::WRL::FtmBase>::Release(v17);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
  ViewForApplication = v22;
LABEL_38:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)ViewForApplication;
}
