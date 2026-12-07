/*
 * XREFs of ?IsSearchAvailableOnTaskbar@SearchBoxOnTaskbarSearchAppPositioner@@AEBA_NAEBUMonitorInfo@@@Z
 * Callers:
 *     ?GetAppRectAndClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@UEAA?AUSearchAppSizeAndBorderInfo@@AEBUtagRECT@@0W4SearchAppActivationMode@Shell@UI@WindowsUdk@winrt@@_NAEBUhstring@8@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 */

char __fastcall SearchBoxOnTaskbarSearchAppPositioner::IsSearchAvailableOnTaskbar(
        SearchBoxOnTaskbarSearchAppPositioner *this,
        const struct MonitorInfo *a2)
{
  char IsEnabled; // al
  int v4; // edx
  char v5; // cl
  bool v6; // zf

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl);
  v4 = *((_DWORD *)a2 + 13);
  v5 = 0;
  if ( IsEnabled )
  {
    v6 = ((v4 - 1) & 0xFFFFFFFD) == 0;
  }
  else
  {
    v6 = v4 == 3;
  }
  if ( v6 && *((_DWORD *)a2 + 20) )
  {
    return 1;
  }
  return v5;
}
