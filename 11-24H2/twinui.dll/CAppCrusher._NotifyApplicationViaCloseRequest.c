/*
 * XREFs of ?_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z
 * Callers:
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil::details::RunWhenComplete_Microsoft::WRL::FtmBase_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_____lambda_85233daced2754a7fddcd112f49ee5d9__&_
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppCrusher::_NotifyApplicationViaCloseRequest(
        IUnknown *pUnk,
        struct IImmersiveApplication *a2,
        __int64 a3,
        __int64 a4)
{
  int AgileReference; // esi
  IAgileReference *v7; // rbx
  __int64 (__fastcall *v8)(struct IImmersiveApplication *, GUID *, IAgileReference **); // rbx
  IAgileReference *v9; // rcx
  IAgileReference *v11; // [rsp+20h] [rbp-10h] BYREF
  struct IImmersiveApplication *v12; // [rsp+28h] [rbp-8h] BYREF
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+20h] BYREF
  __int64 v14; // [rsp+60h] [rbp+30h] BYREF
  IAgileReference *v15; // [rsp+68h] [rbp+38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ViewClosingAPIs_CloseRequested_Desktop>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  ppAgileReference = 0LL;
  AgileReference = 0;
  if ( pUnk )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_00000000_0000_0000_c000_000000000046,
                       pUnk,
                       &ppAgileReference);
  }
  v7 = ppAgileReference;
  ppAgileReference = 0LL;
  v14 = 0LL;
  v15 = v7;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
  if ( AgileReference >= 0 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    v11 = v7;
    if ( v7 )
    {
      ((void (__fastcall *)(IAgileReference *))v7->lpVtbl->AddRef)(v7);
    }
    v12 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v12);
    ppAgileReference = 0LL;
    v8 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, GUID *, IAgileReference **))(*(_QWORD *)a2 + 344LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = v8(a2, &GUID_3843809c_1f21_5d40_a51f_f6963ca8d259, &ppAgileReference);
    if ( AgileReference >= 0 )
    {
      AgileReference = wil::details::RunWhenComplete_Microsoft::WRL::FtmBase_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_____lambda_85233daced2754a7fddcd112f49ee5d9____(
                         (__int64)ppAgileReference,
                         (__int64 *)&v11);
    }
    v9 = ppAgileReference;
    if ( ppAgileReference )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v9->lpVtbl->Release)(v9);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)a2 + 16LL))(a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return (unsigned int)AgileReference;
}
