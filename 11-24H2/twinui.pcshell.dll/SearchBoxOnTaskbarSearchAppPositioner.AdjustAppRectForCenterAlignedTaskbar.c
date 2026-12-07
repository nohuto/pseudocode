/*
 * XREFs of ?AdjustAppRectForCenterAlignedTaskbar@SearchBoxOnTaskbarSearchAppPositioner@@AEAAXPEAUtagRECT@@UMonitorInfo@@H@Z
 * Callers:
 *     ?GetAppRectAndClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@UEAA?AUSearchAppSizeAndBorderInfo@@AEBUtagRECT@@0W4SearchAppActivationMode@Shell@UI@WindowsUdk@winrt@@_NAEBUhstring@8@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 */

char __fastcall SearchBoxOnTaskbarSearchAppPositioner::AdjustAppRectForCenterAlignedTaskbar(
        __int64 a1,
        int *a2,
        _DWORD *a3,
        int a4)
{
  int v7; // eax

  LOBYTE(v7) = wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl);
  if ( !(_BYTE)v7 )
  {
    if ( a3[19] != 1 )
    {
      return v7;
    }
    goto LABEL_6;
  }
  if ( a3[19] == 1 )
  {
    if ( (a3[13] & 0xFFFFFFFD) == 0 )
    {
      v7 = a3[1] + (a3[3] - a3[1] - a4) / 2;
      a2[1] = v7;
      return v7;
    }
LABEL_6:
    v7 = *a3 + (a3[2] - *a3 - a4) / 2;
    *a2 = v7;
  }
  return v7;
}
