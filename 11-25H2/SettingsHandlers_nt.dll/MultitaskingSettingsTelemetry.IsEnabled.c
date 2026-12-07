/*
 * XREFs of ?IsEnabled@MultitaskingSettingsTelemetry@@SA_NE_K@Z
 * Callers:
 *     ?SetAeroSnapState@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJ_N@Z
 *     ?SetValue@Feature_DITestHandler@MultiTasking@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ?get@?$static_lazy@VMultitaskingSettingsTelemetry@@@details@wil@@QEAAPEAVMultitaskingSettingsTelemetry@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

char __fastcall MultitaskingSettingsTelemetry::IsEnabled(__int64 a1)
{
  __int64 *v1; // rax
  __int64 v2; // r8
  char v3; // r9
  _DWORD *v4; // rcx

  v1 = wil::details::static_lazy<MultitaskingSettingsTelemetry>::get(
         a1,
         (void (__cdecl *)())_lambda_ebffbe2b900d6a30ab88af8ed3f0b94e_::_lambda_invoker_cdecl_);
  v3 = 0;
  v4 = (_DWORD *)v1[1];
  if ( v4 && *v4 )
  {
    return tlgKeywordOn((__int64)v4, 0LL, v2, 0LL) != 0;
  }
  return v3;
}
