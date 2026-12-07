/*
 * XREFs of ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUtagNMLISTVIEW@@@Z
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=2
char __fastcall CListViewHost::IsDesktopSpotlightIcon(CListViewHost *this, struct tagNMLISTVIEW *a2)
{
  char v4; // bl
  __int128 v6; // [rsp+30h] [rbp-40h] BYREF
  int v7; // [rsp+40h] [rbp-30h] BYREF
  struct IItem *v8; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetImpl'::`2'::impl);
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  if ( (int)CListViewHost::_GetItem(this, a2->iItem, &v8) < 0 )
  {
    goto LABEL_9;
  }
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
  if ( v7 != 1 || pvar.vt != 72 || (v6 = *(_OWORD *)pvar.hVal.QuadPart, !IsEqualGUID(&v6, &CLSID_DesktopSpotlight)) )
  {
    v4 = 0;
  }
  PropVariantClear(&pvar);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return v4;
}
