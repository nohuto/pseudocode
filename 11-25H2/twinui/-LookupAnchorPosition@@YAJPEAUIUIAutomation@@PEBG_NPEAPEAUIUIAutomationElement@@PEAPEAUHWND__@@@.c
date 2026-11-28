/*
 * XREFs of ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x18031A920
 * Callers:
 *     ?UpdateAnchorFromQuery@CSoftLandingExperienceManager@@AEAAJPEBG_N@Z @ 0x18020B2A8 (-UpdateAnchorFromQuery@CSoftLandingExperienceManager@@AEAAJPEBG_N@Z.c)
 *     ?LookupAnchorForGuidedTourStep@@YAJPEAUIUIAutomation@@AEBUCreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@_KPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x18031A478 (-LookupAnchorForGuidedTourStep@@YAJPEAUIUIAutomation@@AEBUCreativeVisualDataForGuidedTours@Windo.c)
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x18032FDDC (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x180334A1C (-UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013614 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180013650 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NXZ @ 0x18020B5D8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTou_ea_18020B5D8.c)
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@AEA_N@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISoftLandingUiaSearch@@@WRL@Microsoft@@@012@AEA_N@Z @ 0x180318BAC (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@AEA_N@Details@_ea_180318BAC.c)
 *     ??$MakeAndInitialize@VCSoftLandingXmlParser@@UISoftLandingXmlParser@@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISoftLandingXmlParser@@@WRL@Microsoft@@@012@@Z @ 0x180318CA0 (--$MakeAndInitialize@VCSoftLandingXmlParser@@UISoftLandingXmlParser@@$$V@Details@WR_ea_180318CA0.c)
 *     ?IsUiaElementOnScreen@@YA_NPEAUHWND__@@PEAUIUIAutomationElement@@@Z @ 0x18031A398 (-IsUiaElementOnScreen@@YA_NPEAUHWND__@@PEAUIUIAutomationElement@@@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18031B190 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall LookupAnchorPosition(
        struct IUIAutomation *a1,
        const unsigned __int16 *a2,
        char a3,
        struct IUIAutomationElement **a4,
        HWND *a5)
{
  HWND *v7; // rsi
  int v8; // eax
  const BYTE *v9; // r11
  unsigned int v10; // ebx
  IStream *v12; // rbx
  int v13; // edi
  int v14; // eax
  __int64 *v15; // rax
  const struct _GUID *v16; // rdx
  __int64 v17; // rcx
  int Instance; // eax
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, struct IUIAutomation *, __int64, HWND **, HWND *); // rdi
  HWND v23; // rcx
  __int64 v24; // rdx
  struct IUIAutomationElement *v25; // rax
  __int64 v26; // [rsp+30h] [rbp-20h] BYREF
  __int64 v27; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v28[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  char v30; // [rsp+90h] [rbp+40h] BYREF
  __int64 v31; // [rsp+98h] [rbp+48h] BYREF

  v30 = a3;
  *a4 = 0LL;
  v7 = a5;
  *a5 = 0LL;
  v28[0] = 0LL;
  v8 = StringCchLengthW(a2, 0x7FFFFFFFuLL, v28);
  v10 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC3,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
      (const char *)(unsigned int)v8);
    return v10;
  }
  v12 = SHCreateMemStream(v9, 2 * LODWORD(v28[0]));
  v28[0] = (unsigned __int64)v12;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v28);
  if ( v12 )
  {
    v26 = 0LL;
    v14 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingXmlParser,ISoftLandingXmlParser,>(&v26);
    v13 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCA,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
        (const char *)(unsigned int)v14);
LABEL_30:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      goto LABEL_31;
    }
    v31 = 0LL;
    v15 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v31);
    Instance = CEnumerableObjectCollection::CreateInstance(v17, v16, (void **)v15);
    v13 = Instance;
    if ( Instance < 0 )
    {
      v19 = 205LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
        (const char *)(unsigned int)Instance);
LABEL_29:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
      goto LABEL_30;
    }
    Instance = (*(__int64 (__fastcall **)(__int64, IStream *, __int64))(*(_QWORD *)v26 + 24LL))(v26, v12, v31);
    v13 = Instance;
    if ( Instance < 0 )
    {
      v19 = 206LL;
      goto LABEL_9;
    }
    v27 = 0LL;
    v20 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,bool &>(&v27, &v30);
    v13 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD1,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
        (const char *)(unsigned int)v20);
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      goto LABEL_29;
    }
    a5 = 0LL;
    v21 = v27;
    v22 = *(__int64 (__fastcall **)(__int64, struct IUIAutomation *, __int64, HWND **, HWND *))(*(_QWORD *)v27 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
    v13 = v22(v21, a1, v31, &a5, v7);
    if ( v13 < 0 )
    {
LABEL_27:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
      goto LABEL_28;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl) )
    {
      if ( !a5 || (v23 = *v7) == 0LL )
      {
        v24 = 216LL;
LABEL_25:
        v13 = -2147023728;
LABEL_26:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v24,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
          (const char *)(unsigned int)v13);
        goto LABEL_27;
      }
    }
    else if ( !a5 || (v23 = *v7) == 0LL )
    {
      v24 = 221LL;
      goto LABEL_25;
    }
    if ( IsUiaElementOnScreen(v23, (struct IUIAutomationElement *)a5) )
    {
      v25 = (struct IUIAutomationElement *)a5;
      a5 = 0LL;
      *a4 = v25;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      v13 = 0;
      goto LABEL_31;
    }
    v13 = -2147467259;
    v24 = 223LL;
    goto LABEL_26;
  }
  v13 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC7,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
    (const char *)0x8007000ELL);
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v28);
  return (unsigned int)v13;
}
