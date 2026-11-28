/*
 * XREFs of ?IsPackagePresent@@YA_NPEBGPEAPEAUIPackage@StateRepository@Internal@Windows@@@Z @ 0x180140414
 * Callers:
 *     ?IsPurchaseAppCompatibleForStoreSACDialog@@YA_NXZ @ 0x180140570 (-IsPurchaseAppCompatibleForStoreSACDialog@@YA_NXZ.c)
 *     ?ShouldShowStoreSACDialog@@YA_NU_GUID@@PEAPEBG@Z @ 0x1801418B0 (-ShouldShowStoreSACDialog@@YA_NU_GUID@@PEAPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18002F100 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180131250 (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_StoreSACIntegration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180142AFC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_StoreSACIntegration@@@details@wil.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall IsPackagePresent(const WCHAR *a1, struct Windows::Internal::StateRepository::IPackage **a2)
{
  char v4; // si
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, _QWORD, HSTRING, __int64 *); // rdi
  int v8; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+38h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+48h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_StoreSACIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_StoreSACIntegration>::GetImpl'::`2'::impl);
  *a2 = 0LL;
  v10 = 0LL;
  v4 = 1;
  if ( WindowsCreateStringReference(L"Windows.Internal.StateRepository.Package", 0x28u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  if ( (int)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
              (__int64)string,
              &v10) >= 0 )
  {
    v9 = 0LL;
    v6 = v10;
    v7 = *(int (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v10 + 416LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&string, a1);
    if ( v7(v6, 0LL, string, &v9) < 0
      || (v8 = 0, (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 56LL))(v9, &v8) < 0)
      || !v8
      || (*(int (__fastcall **)(__int64, _QWORD, struct Windows::Internal::StateRepository::IPackage **))(*(_QWORD *)v9 + 48LL))(
           v9,
           0LL,
           a2) < 0 )
    {
      v4 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    return v4;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    return 0;
  }
}
