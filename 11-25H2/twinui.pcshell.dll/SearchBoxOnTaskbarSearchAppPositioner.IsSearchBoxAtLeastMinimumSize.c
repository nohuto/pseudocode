/*
 * XREFs of ?IsSearchBoxAtLeastMinimumSize@SearchBoxOnTaskbarSearchAppPositioner@@AEBA_NAEBUMonitorInfo@@@Z
 * Callers:
 *     ?IsSearchBoxOnTaskbar@SearchBoxOnTaskbarSearchAppPositioner@@AEBA_NAEBUMonitorInfo@@@Z
 *     ?IsSearchBoxOnTaskbarMode@SearchBoxOnTaskbarSearchAppPositioner@@UEAA_NAEBUtagRECT@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58381341@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61090762@@@details@wil@@QEAA_NXZ
 */

char __fastcall SearchBoxOnTaskbarSearchAppPositioner::IsSearchBoxAtLeastMinimumSize(
        SearchBoxOnTaskbarSearchAppPositioner *this,
        const struct MonitorInfo *a2)
{
  int v3; // edi
  int v4; // ebx
  char IsEnabled; // al
  char v6; // cl

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58381341>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58381341>::GetImpl'::`2'::impl);
  v3 = MulDiv(*((_DWORD *)a2 + 17) - *((_DWORD *)a2 + 15), 96, *((_DWORD *)a2 + 14));
  v4 = MulDiv(*((_DWORD *)a2 + 18) - *((_DWORD *)a2 + 16), 96, *((_DWORD *)a2 + 14));
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61090762>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61090762>::GetImpl'::`2'::impl);
  v6 = 0;
  if ( !IsEnabled || *((_DWORD *)a2 + 21) )
  {
    if ( (unsigned int)v3 >= 0xC8 && (unsigned int)v4 >= 0x20 )
    {
      return 1;
    }
  }
  else if ( v3 >= 160 && v4 >= 24 )
  {
    return 1;
  }
  return v6;
}
