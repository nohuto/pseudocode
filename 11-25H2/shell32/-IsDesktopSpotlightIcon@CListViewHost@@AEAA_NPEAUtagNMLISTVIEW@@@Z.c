/*
 * XREFs of ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUtagNMLISTVIEW@@@Z @ 0x180475288
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18007A8B0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x180080EB0 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18047A47C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInte_ea_18047A47C.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall CListViewHost::IsDesktopSpotlightIcon(CListViewHost *this, struct tagNMLISTVIEW *a2)
{
  char v4; // bl
  GUID rguid1; // [rsp+30h] [rbp-40h] BYREF
  int v7; // [rsp+40h] [rbp-30h] BYREF
  struct IItem *v8; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl);
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  if ( (int)CListViewHost::_GetItem(this, a2->iItem, &v8) < 0 )
    goto LABEL_9;
  v7 = 0;
  pvar.vt = 0;
  if ( (*(int (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(*(_QWORD *)v8 + 24LL))(
         v8,
         0LL,
         &PKEY_NamespaceCLSID,
         &pvar,
         &v7) < 0 )
  {
    PropVariantClear(&pvar);
LABEL_9:
    v4 = 0;
    goto LABEL_10;
  }
  v4 = 1;
  if ( v7 != 1
    || pvar.vt != 72
    || (rguid1 = *(GUID *)pvar.hVal.QuadPart, !IsEqualGUID(&rguid1, &CLSID_DesktopSpotlight)) )
  {
    v4 = 0;
  }
  PropVariantClear(&pvar);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return v4;
}
