/*
 * XREFs of ?IsEnabled@PenSettingsTelemetry@@SA_NE_K@Z @ 0x18022151C
 * Callers:
 *     ?SetValue@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x180221610 (-SetValue@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CDevicesPenEnableRipple@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x180221680 (-SetValue@CDevicesPenEnableRipple@PenSettings@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18004359C (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAAPEAVPenSettingsTelemetry@@P6AXXZ@Z @ 0x1802218B0 (-get@-$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAAPEAVPenSettingsTelemetry@@P6AXXZ@Z.c)
 */

char __fastcall PenSettingsTelemetry::IsEnabled(__int64 a1)
{
  __int64 v1; // rax
  char v2; // r9
  _DWORD *v3; // rcx

  v1 = wil::details::static_lazy<PenSettingsTelemetry>::get(
         a1,
         _lambda_8d9dd6361aec234160fdb7676f9b4750_::_lambda_invoker_cdecl_);
  v2 = 0;
  v3 = *(_DWORD **)(v1 + 8);
  if ( v3 && *v3 )
    return tlgKeywordOn((__int64)v3, 0LL) != 0;
  return v2;
}
