/*
 * XREFs of ?ReadPerMonitorZoom@MagnifierDisplayTech@DataModel@SystemSettings@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z
 *     ?RefreshZoomFromRegistry@CMagnifierMonitorItem@DataModel@SystemSettings@@QEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierDisplayTech::ReadPerMonitorZoom(const WCHAR *lpValue)
{
  bool v2; // cc
  __int64 result; // rax
  unsigned int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  if ( !*((_QWORD *)lpValue + 2) )
  {
    return 100LL;
  }
  v2 = *((_QWORD *)lpValue + 3) <= 7uLL;
  pvData = 100;
  pcbData = 4;
  if ( !v2 )
  {
    lpValue = *(const WCHAR **)lpValue;
  }
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\ScreenMagnifier\\PerMonitorZoom",
         lpValue,
         0x10u,
         0LL,
         &pvData,
         &pcbData) )
  {
    return 100LL;
  }
  result = pvData;
  if ( pvData <= 0x64 )
  {
    return 100LL;
  }
  if ( pvData >= 0x640 )
  {
    return 1600LL;
  }
  if ( pvData <= 0x64 )
  {
    return 100LL;
  }
  return result;
}
