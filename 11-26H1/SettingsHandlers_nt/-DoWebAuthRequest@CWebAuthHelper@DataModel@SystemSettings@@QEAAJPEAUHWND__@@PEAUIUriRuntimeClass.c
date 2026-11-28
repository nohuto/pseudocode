/*
 * XREFs of ?DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG22W4WebAuthenticationOptions@Web@Authentication@Security@7@_N@Z @ 0x1801B42A8
 * Callers:
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x1801AFB3C (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001E0E4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180020C1C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_DoWebAuth@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIWebAuthenticationBrokerStatics@Web@Authentication@Security@Windows@@PEAUIUriRuntimeClass@Foundation@8@1W4WebAuthenticationOptions@5678@@Z @ 0x1801B4850 (-_DoWebAuth@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIWebAuthenticationBrokerStatics@We.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CWebAuthHelper::DoWebAuthRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const WCHAR *a4,
        const WCHAR *a5,
        __int64 a6,
        int a7)
{
  __int64 (__fastcall *v10)(__int64, PVOID, __int64 *); // rbx
  HSTRING_HEADER *v11; // rax
  int ActivationFactory; // ebx
  __int64 (__fastcall *v13)(__int64, PVOID, __int64 *); // rbx
  HSTRING_HEADER *v14; // rax
  __int64 v15; // rbx
  const WCHAR *v17; // [rsp+30h] [rbp-49h] BYREF
  const WCHAR *v18; // [rsp+38h] [rbp-41h] BYREF
  __int64 v19; // [rsp+40h] [rbp-39h] BYREF
  __int64 v20; // [rsp+48h] [rbp-31h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-29h] BYREF
  __int64 v22; // [rsp+68h] [rbp-11h]

  v18 = a4;
  v17 = a5;
  v20 = 0LL;
  v19 = 0LL;
  v10 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)a3 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v18);
  ActivationFactory = v10(a3, v11[1].Reserved.Reserved1, &v20);
  if ( ActivationFactory >= 0 )
  {
    v13 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)a3 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v17);
    ActivationFactory = v13(a3, v14[1].Reserved.Reserved1, &v19);
    if ( ActivationFactory >= 0 )
    {
      v17 = 0LL;
      v22 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Security.Authentication.Web.WebAuthenticationBroker",
        0x3Cu,
        0x3Bu);
      v15 = v22;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      ActivationFactory = RoGetActivationFactory(v15, &GUID_2f149f1a_e673_40b5_bc22_201a6864a37b, &v17);
      if ( ActivationFactory >= 0 )
      {
        v18 = 0LL;
        ActivationFactory = AuthBrokerCreateClientContext(1LL, a2, a6, &v18);
        if ( ActivationFactory >= 0 )
        {
          ActivationFactory = AuthBrokerSetThreadClientContext(v18);
          if ( ActivationFactory >= 0 )
          {
            ActivationFactory = SystemSettings::DataModel::CWebAuthHelper::_DoWebAuth(a1, v17, v20, v19, a7 | 1u);
            if ( ActivationFactory < 0 )
              ActivationFactory = SystemSettings::DataModel::CWebAuthHelper::_DoWebAuth(a1, v17, v20, v19, a7);
            AuthBrokerClearThreadClientContext(v18);
          }
          AuthBrokerFreeClientContext(v18);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return (unsigned int)ActivationFactory;
}
