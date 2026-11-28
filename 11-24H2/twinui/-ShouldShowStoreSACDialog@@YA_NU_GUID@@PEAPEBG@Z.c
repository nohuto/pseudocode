/*
 * XREFs of ?ShouldShowStoreSACDialog@@YA_NU_GUID@@PEAPEBG@Z @ 0x1801417A0
 * Callers:
 *     ?CreateAndShowStoreSACDialog@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x180137FCC (-CreateAndShowStoreSACDialog@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsPackagePresent@@YA_NPEBGPEAPEAUIPackage@StateRepository@Internal@Windows@@@Z @ 0x180140304 (-IsPackagePresent@@YA_NPEBGPEAPEAUIPackage@StateRepository@Internal@Windows@@@Z.c)
 *     ?IsPurchaseAppCompatibleForStoreSACDialog@@YA_NXZ @ 0x180140460 (-IsPurchaseAppCompatibleForStoreSACDialog@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_StoreSACIntegration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801429EC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_StoreSACIntegration@@@details@wil.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall ShouldShowStoreSACDialog(struct _GUID *a1, const unsigned __int16 **a2)
{
  __int64 v4; // rax
  char v5; // bl
  struct Windows::Internal::StateRepository::IPackage *v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_StoreSACIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_StoreSACIntegration>::GetImpl'::`2'::impl);
  *a2 = (const unsigned __int16 *)&pszDefault;
  v4 = *(_QWORD *)&a1->Data1 - 0x4B2E2B38F33F7FDBLL;
  if ( *(_QWORD *)&a1->Data1 == 0x4B2E2B38F33F7FDBLL )
    v4 = *(_QWORD *)a1->Data4 + 0x4BF7D1482BC0F16BLL;
  v5 = 0;
  if ( !v4 )
  {
    *a2 = L"OFFLINE";
    return 0;
  }
  v7[0] = 0LL;
  if ( !IsPackagePresent((const WCHAR *)L"Microsoft.WindowsStore_8wekyb3d8bbwe", v7) )
  {
    *a2 = L"STORE_APP_NOT_PRESENT";
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v7);
    return 0;
  }
  if ( IsPurchaseAppCompatibleForStoreSACDialog() )
    v5 = 1;
  else
    *a2 = L"PURCHASE_APP_NOT_COMPATIBLE";
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v7);
  return v5;
}
