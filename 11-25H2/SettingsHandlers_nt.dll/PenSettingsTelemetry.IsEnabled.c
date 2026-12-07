/*
 * XREFs of ?IsEnabled@PenSettingsTelemetry@@SA_NE_K@Z
 * Callers:
 *     ?SetValue@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CDevicesPenEnableRipple@PenSettings@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ?get@?$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAAPEAVPenSettingsTelemetry@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

char __fastcall PenSettingsTelemetry::IsEnabled(__int64 a1)
{
  __int64 *v1; // rax
  __int64 v2; // r8
  char v3; // r9
  _DWORD *v4; // rcx

  v1 = wil::details::static_lazy<PenSettingsTelemetry>::get(
         a1,
         (void (__cdecl *)())_lambda_8d9dd6361aec234160fdb7676f9b4750_::_lambda_invoker_cdecl_);
  v3 = 0;
  v4 = (_DWORD *)v1[1];
  if ( v4 && *v4 )
  {
    return tlgKeywordOn((__int64)v4, 0LL, v2, 0LL) != 0;
  }
  return v3;
}
