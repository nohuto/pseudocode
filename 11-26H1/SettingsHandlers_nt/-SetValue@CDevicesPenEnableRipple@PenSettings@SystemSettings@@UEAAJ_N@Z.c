/*
 * XREFs of ?SetValue@CDevicesPenEnableRipple@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x1801C7550
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?IsEnabled@PenSettingsTelemetry@@SA_NE_K@Z @ 0x1801C7404 (-IsEnabled@PenSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?ShowVisualEffectsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x1801C7674 (-ShowVisualEffectsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?get@?$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAAPEAVPenSettingsTelemetry@@P6AXXZ@Z @ 0x1801C7798 (-get@-$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAAPEAVPenSettingsTelemetry@@P6AXXZ@Z.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenEnableRipple::SetValue(
        SystemSettings::PenSettings::CDevicesPenEnableRipple *this,
        bool a2)
{
  BOOL v3; // ebx
  __int64 v4; // r8
  unsigned int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rcx
  PenSettingsTelemetry *v8; // rcx
  unsigned int *v10; // [rsp+20h] [rbp-18h] BYREF
  unsigned int pvParam; // [rsp+50h] [rbp+18h] BYREF
  int v12; // [rsp+58h] [rbp+20h] BYREF

  pvParam = 0;
  v3 = SystemParametersInfoW(0x201Eu, 0, &pvParam, 0);
  if ( v3 )
  {
    if ( a2 )
      v5 = pvParam | 3;
    else
      v5 = pvParam & 0xFFFFFFFC;
    pvParam = v5;
    v3 = SystemParametersInfoW(0x201Fu, 0, (PVOID)v5, 3u);
    if ( PenSettingsTelemetry::IsEnabled(v6) )
    {
      wil::details::static_lazy<PenSettingsTelemetry>::get(
        v7,
        _lambda_8d9dd6361aec234160fdb7676f9b4750_::_lambda_invoker_cdecl_);
      PenSettingsTelemetry::ShowVisualEffectsSettingChanged_(v8, a2);
    }
  }
  v12 = 0;
  v10 = (unsigned int *)&v12;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)&SystemSettings::PenSettings::PenCommandsSyncShellSingleton::m_instance,
    &v10,
    v4);
  return !v3 ? 0x80004005 : 0;
}
