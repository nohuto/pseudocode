/*
 * XREFs of ?WritePerMonitorZoom@MagnifierDisplayTech@DataModel@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z
 * Callers:
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJ_N@Z
 *     ?SetValue@CMagnifierMonitorItem@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierDisplayTech::WritePerMonitorZoom(_QWORD *a1, unsigned int a2)
{
  const WCHAR *v4; // rax
  unsigned __int32 v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pvData; // [rsp+48h] [rbp+10h] BYREF

  pvData = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  if ( a1[2] )
  {
    v4 = (const WCHAR *)std::wstring::c_str(a1);
    v5 = SHSetValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\ScreenMagnifier\\PerMonitorZoom", v4, 4u, &pvData, 4u);
    if ( v5 )
    {
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               2077LL,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
               (const char *)v5);
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2074LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
