/*
 * XREFs of ?_FindRootElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x180340440
 * Callers:
 *     ?FindElementFromQuery@CSoftLandingUiaSearch@@UEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x18033DAA0 (-FindElementFromQuery@CSoftLandingUiaSearch@@UEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025150 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NXZ @ 0x18020B5D8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTou_ea_18020B5D8.c)
 *     ??$As@UISoftLandingQueryEntry@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISoftLandingQueryEntry@@@WRL@Microsoft@@@Details@12@@Z @ 0x18033D4AC (--$As@UISoftLandingQueryEntry@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     ?FailedToFindRootWindow@SoftLandingTelemetry@@SAXXZ @ 0x18033D9D8 (-FailedToFindRootWindow@SoftLandingTelemetry@@SAXXZ.c)
 *     ?FailedToFindUiaElement@SoftLandingTelemetry@@SAXXZ @ 0x18033DA18 (-FailedToFindUiaElement@SoftLandingTelemetry@@SAXXZ.c)
 *     ?FailedToGetUiaForWindow@SoftLandingTelemetry@@SAXXZ @ 0x18033DA58 (-FailedToGetUiaForWindow@SoftLandingTelemetry@@SAXXZ.c)
 *     ?_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHWND__@@PEAPEAUIUIAutomationElement@@@Z @ 0x18034077C (-_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSoftLandingUiaSearch::_FindRootElement(
        CSoftLandingUiaSearch *this,
        struct IUIAutomation *a2,
        struct IObjectCollection *a3,
        struct IUIAutomationElement **a4,
        HWND *pvAttribute)
{
  HWND v8; // rdi
  HWND *v9; // r12
  char IsEnabled; // al
  HRESULT (__stdcall *GetCount)(IObjectCollection *, UINT *); // r8
  unsigned int v12; // ebx
  HRESULT (__stdcall *GetAt)(IObjectCollection *, UINT, const IID *const, void **); // rbx
  unsigned int v15; // r14d
  HWND Window; // rax
  __int64 v17; // rcx
  HWND v18; // rbx
  __int64 v19; // rcx
  struct IUIAutomationElement *v20; // rax
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR lpszWindow; // [rsp+38h] [rbp-18h] BYREF
  LPCWSTR lpszClass[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  __int64 v26; // [rsp+A8h] [rbp+58h] BYREF

  v8 = 0LL;
  *a4 = 0LL;
  v9 = pvAttribute;
  *pvAttribute = 0LL;
  v26 = 0LL;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  GetCount = a3->lpVtbl->GetCount;
  LODWORD(pvAttribute) = 0;
  if ( IsEnabled )
  {
    if ( ((int (__fastcall *)(struct IObjectCollection *, HWND **))GetCount)(a3, &pvAttribute) < 0
      || !(_DWORD)pvAttribute )
    {
      v12 = -2147024883;
      goto LABEL_23;
    }
    v21 = 0LL;
    if ( ((int (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))a3->lpVtbl->GetAt)(
           a3,
           0LL,
           &IID_IUnknown,
           &v21) < 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v21);
      v12 = -2147023483;
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      return v12;
    }
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<ISoftLandingQueryEntry>(&v21, &v26) < 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v21);
      v12 = -2147467262;
      goto LABEL_23;
    }
    if ( !v26 || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v26 + 24LL))(v26) )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v21);
      v12 = -2147024890;
      goto LABEL_23;
    }
    if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v26 + 32LL))(v26) )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v21);
      v12 = -2147024885;
      goto LABEL_23;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v21);
  }
  else if ( ((int (__fastcall *)(struct IObjectCollection *, HWND **))GetCount)(a3, &pvAttribute) < 0
         || !(_DWORD)pvAttribute
         || (GetAt = a3->lpVtbl->GetAt,
             Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26),
             ((int (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))GetAt)(
               a3,
               0LL,
               &GUID_9fd4eeea_77f5_4888_8247_e852c4d92770,
               &v26) < 0)
         || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v26 + 24LL))(v26)
         || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v26 + 32LL))(v26) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    return 2147942487LL;
  }
  lpszWindow = 0LL;
  lpszClass[0] = 0LL;
  (*(void (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v26 + 64LL))(v26, &lpszWindow);
  (*(void (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v26 + 72LL))(v26, lpszClass);
  if ( !lpszWindow && !lpszClass[0] )
  {
    v12 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x71,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandinguiasearch.cpp",
      (const char *)0x80070057LL);
    goto LABEL_23;
  }
  v15 = -2147319765;
  while ( 1 )
  {
    while ( 1 )
    {
      Window = FindWindowExW(0LL, v8, lpszClass[0], lpszWindow);
      v18 = Window;
      if ( Window )
      {
        if ( IsWindowVisible(Window) )
        {
          LODWORD(pvAttribute) = 0;
          if ( DwmGetWindowAttribute(v18, 0xEu, &pvAttribute, 4u) < 0 || !(_DWORD)pvAttribute )
            break;
        }
      }
      if ( !v8 )
        SoftLandingTelemetry::FailedToFindRootWindow(v17);
      v8 = v18;
      if ( !v18 )
      {
        SoftLandingTelemetry::FailedToFindUiaElement(v17);
        goto LABEL_35;
      }
    }
    pvAttribute = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvAttribute);
    if ( (int)CSoftLandingUiaSearch::_FindWindowElement(this, a2, a3, v18, (struct IUIAutomationElement **)&pvAttribute) >= 0 )
      break;
    SoftLandingTelemetry::FailedToGetUiaForWindow(v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvAttribute);
    v8 = v18;
  }
  v20 = (struct IUIAutomationElement *)pvAttribute;
  pvAttribute = 0LL;
  *a4 = v20;
  *v9 = v18;
  v15 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvAttribute);
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  return v15;
}
