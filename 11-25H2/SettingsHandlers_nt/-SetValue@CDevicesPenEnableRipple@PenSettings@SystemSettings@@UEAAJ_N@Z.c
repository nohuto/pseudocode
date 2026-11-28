/*
 * XREFs of ?SetValue@CDevicesPenEnableRipple@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x180221680
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_f46154659c62dd26c5a63c85d45e2232_@@@Z @ 0x180045B54 (--$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@-$CSingletonHelper@W4SettingsACCRefreshC.c)
 *     ?IsEnabled@PenSettingsTelemetry@@SA_NE_K@Z @ 0x18022151C (-IsEnabled@PenSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?ShowVisualEffectsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x18022179C (-ShowVisualEffectsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?get@?$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAAPEAVPenSettingsTelemetry@@P6AXXZ@Z @ 0x1802218B0 (-get@-$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAAPEAVPenSettingsTelemetry@@P6AXXZ@Z.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenEnableRipple::SetValue(
        SystemSettings::PenSettings::CDevicesPenEnableRipple *this,
        bool a2)
{
  BOOL v3; // ebx
  unsigned int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rcx
  PenSettingsTelemetry *v7; // rcx
  unsigned int *v9; // [rsp+20h] [rbp-18h] BYREF
  unsigned int pvParam; // [rsp+50h] [rbp+18h] BYREF
  int v11; // [rsp+58h] [rbp+20h] BYREF

  pvParam = 0;
  v3 = SystemParametersInfoW(0x201Eu, 0, &pvParam, 0);
  if ( v3 )
  {
    if ( a2 )
      v4 = pvParam | 3;
    else
      v4 = pvParam & 0xFFFFFFFC;
    pvParam = v4;
    v3 = SystemParametersInfoW(0x201Fu, 0, (PVOID)v4, 3u);
    if ( PenSettingsTelemetry::IsEnabled(v5) )
    {
      wil::details::static_lazy<PenSettingsTelemetry>::get(
        v6,
        _lambda_8d9dd6361aec234160fdb7676f9b4750_::_lambda_invoker_cdecl_);
      PenSettingsTelemetry::ShowVisualEffectsSettingChanged_(v7, a2);
    }
  }
  v11 = 0;
  v9 = (unsigned int *)&v11;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::_Notify<_lambda_f46154659c62dd26c5a63c85d45e2232_>(
    (unsigned __int64)&SystemSettings::PenSettings::PenCommandsSyncShellSingleton::m_instance,
    &v9);
  return !v3 ? 0x80004005 : 0;
}
