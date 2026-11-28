/*
 * XREFs of ?WriteGlobalMagnification@MagnifierDisplayTech@DataModel@SystemSettings@@SAJK@Z @ 0x1800DB784
 * Callers:
 *     ?SetValue@CMagnifierMonitorItem@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800DAE10 (-SetValue@CMagnifierMonitorItem@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Win.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18008E254 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD428 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4Repor.c)
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierDisplayTech::WriteGlobalMagnification(unsigned int a1)
{
  unsigned __int32 v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pvData; // [rsp+40h] [rbp+8h] BYREF

  pvData = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  v1 = SHSetValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\ScreenMagnifier", L"Magnification", 4u, &pvData, 4u);
  if ( v1 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             2105LL,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
             (const char *)v1);
  else
    return 0LL;
}
