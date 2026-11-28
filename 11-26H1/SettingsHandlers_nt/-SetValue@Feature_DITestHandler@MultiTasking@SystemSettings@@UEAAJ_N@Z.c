/*
 * XREFs of ?SetValue@Feature_DITestHandler@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801E6570
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18004FC98 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?Feature_DITestSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x1801E4470 (-Feature_DITestSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?IsEnabled@MultitaskingSettingsTelemetry@@SA_NE_K@Z @ 0x1801E56F8 (-IsEnabled@MultitaskingSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?Notify@?$CSingletonHelper@W4AeroSnapNotification@MultiTasking@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEBW4AeroSnapNotification@MultiTasking@3@@Z @ 0x1801E582C (-Notify@-$CSingletonHelper@W4AeroSnapNotification@MultiTasking@SystemSettings@@@Dat_ea_1801E582C.c)
 *     ?NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801E5850 (-NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801E5B80 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@QEAAX_NW4ReportingK.c)
 *     ?get@?$static_lazy@VMultitaskingSettingsTelemetry@@@details@wil@@QEAAPEAVMultitaskingSettingsTelemetry@@P6AXXZ@Z @ 0x1801E86F0 (-get@-$static_lazy@VMultitaskingSettingsTelemetry@@@details@wil@@QEAAPEAVMultitaskingSettingsTel.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::Feature_DITestHandler::SetValue(
        SystemSettings::MultiTasking::Feature_DITestHandler *this,
        unsigned __int8 a2,
        __int64 a3)
{
  int v3; // edi
  SystemSettings::MultiTasking::AeroSnapSingleton *v5; // rcx
  int v6; // ebx
  __int64 v7; // rcx
  MultitaskingSettingsTelemetry *v8; // rcx
  int v10; // [rsp+40h] [rbp+18h] BYREF

  v3 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DITest>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DITest>::GetImpl'::`2'::impl,
    1u,
    a3);
  v6 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"DITest",
         v3);
  if ( v6 >= 0 )
  {
    v6 = SystemSettings::MultiTasking::AeroSnapSingleton::NotifySettingChanged(v5, *((_DWORD *)this + 62));
    if ( MultitaskingSettingsTelemetry::IsEnabled(v7) )
    {
      wil::details::static_lazy<MultitaskingSettingsTelemetry>::get(
        v5,
        _lambda_ebffbe2b900d6a30ab88af8ed3f0b94e_::_lambda_invoker_cdecl_);
      MultitaskingSettingsTelemetry::Feature_DITestSettingChanged_(v8, v3);
    }
  }
  v10 = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::MultiTasking::AeroSnapNotification>::Notify(
    (__int64)v5,
    (__int64)L"DragImprovements",
    (__int64)&v10);
  return (unsigned int)v6;
}
