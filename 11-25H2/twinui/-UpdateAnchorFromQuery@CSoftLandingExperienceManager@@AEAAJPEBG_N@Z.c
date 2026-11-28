/*
 * XREFs of ?UpdateAnchorFromQuery@CSoftLandingExperienceManager@@AEAAJPEBG_N@Z @ 0x18020B2A8
 * Callers:
 *     ?ProcessGuidedToursAnchorUpdate@CSoftLandingExperienceManager@@AEAAJPEAU?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@_NHPEA_N222@Z @ 0x180208318 (-ProcessGuidedToursAnchorUpdate@CSoftLandingExperienceManager@@AEAAJPEAU-$IMap@PEAUHSTRING__@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020B574 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@.c)
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x18031A920 (-LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSoftLandingExperienceManager::UpdateAnchorFromQuery(
        CSoftLandingExperienceManager *this,
        const unsigned __int16 *a2,
        bool a3)
{
  HRESULT Instance; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  struct IUIAutomationElement *v11; // [rsp+30h] [rbp-40h] BYREF
  struct IUIAutomation *ppv; // [rsp+38h] [rbp-38h] BYREF
  HWND v13[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v14; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  if ( !a2 || !*a2 )
  {
    v7 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13B,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)0x80070057LL);
    return v7;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Instance = CoCreateInstance(&CLSID_CUIAutomation, 0LL, 1u, &GUID_30cbe57d_d9d0_452a_ab13_7ac5ac4825ee, (LPVOID *)&ppv);
  v7 = Instance;
  if ( Instance >= 0 )
  {
    v11 = 0LL;
    v13[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v8 = LookupAnchorPosition(ppv, a2, a3, &v11, v13);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v14 = 0LL;
      v8 = ((__int64 (__fastcall *)(struct IUIAutomationElement *, __int128 *))v11->lpVtbl->get_CurrentBoundingRectangle)(
             v11,
             &v14);
      v7 = v8;
      if ( v8 >= 0 )
      {
        *((HWND *)this + 52) = v13[0];
        *((float *)this + 92) = (float)(int)v14;
        *((float *)this + 93) = (float)SDWORD1(v14);
        *((float *)this + 94) = (float)(DWORD2(v14) - v14);
        *((float *)this + 95) = (float)(HIDWORD(v14) - DWORD1(v14));
        *((_BYTE *)this + 452) = 0;
        v13[1] = 0LL;
        *(_QWORD *)((char *)this + 444) = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        v7 = 0;
        goto LABEL_11;
      }
      v9 = 327LL;
    }
    else
    {
      v9 = 324LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13E,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)Instance);
  }
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v7;
}
