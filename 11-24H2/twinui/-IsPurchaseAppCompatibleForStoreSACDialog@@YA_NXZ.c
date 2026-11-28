/*
 * XREFs of ?IsPurchaseAppCompatibleForStoreSACDialog@@YA_NXZ @ 0x180140460
 * Callers:
 *     ?ShouldShowStoreSACDialog@@YA_NU_GUID@@PEAPEBG@Z @ 0x1801417A0 (-ShouldShowStoreSACDialog@@YA_NU_GUID@@PEAPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsPackagePresent@@YA_NPEBGPEAPEAUIPackage@StateRepository@Internal@Windows@@@Z @ 0x180140304 (-IsPackagePresent@@YA_NPEBGPEAPEAUIPackage@StateRepository@Internal@Windows@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_StoreSACIntegration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801429EC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_StoreSACIntegration@@@details@wil.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
bool IsPurchaseAppCompatibleForStoreSACDialog(void)
{
  bool v0; // bl
  struct Windows::Internal::StateRepository::IPackage *v2; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_StoreSACIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_StoreSACIntegration>::GetImpl'::`2'::impl);
  v2 = 0LL;
  if ( IsPackagePresent((const WCHAR *)L"Microsoft.StorePurchaseApp_8wekyb3d8bbwe", &v2)
    && (v3 = 0LL,
        (*(int (__fastcall **)(struct Windows::Internal::StateRepository::IPackage *, unsigned __int64 *))(*(_QWORD *)v2 + 104LL))(
          v2,
          &v3) >= 0) )
  {
    v0 = HIWORD(v3) >= 0x57EAu;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v2);
    return v0;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v2);
    return 0;
  }
}
