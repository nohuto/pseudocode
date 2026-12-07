/*
 * XREFs of ?SetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VMultitaskingSettingsTelemetry@@@details@wil@@QEAAPEAVMultitaskingSettingsTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@MultitaskingSettingsTelemetry@@SA_NE_K@Z
 *     ?JointResizeSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z
 *     ?NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingJointResize::SetValue(
        SystemSettings::MultiTasking::MultiTaskingJointResize *this,
        unsigned __int8 a2)
{
  SystemSettings::MultiTasking::AeroSnapSingleton *v3; // rcx
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  MultitaskingSettingsTelemetry *v7; // rcx

  v4 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"JointResize",
         a2);
  if ( v4 >= 0 )
  {
    v4 = SystemSettings::MultiTasking::AeroSnapSingleton::NotifySettingChanged(v3, 5u);
    if ( MultitaskingSettingsTelemetry::IsEnabled(v5) )
    {
      wil::details::static_lazy<MultitaskingSettingsTelemetry>::get(
        v6,
        (void (__cdecl *)())_lambda_ebffbe2b900d6a30ab88af8ed3f0b94e_::_lambda_invoker_cdecl_);
      MultitaskingSettingsTelemetry::JointResizeSettingChanged_(v7, a2);
    }
  }
  return (unsigned int)v4;
}
