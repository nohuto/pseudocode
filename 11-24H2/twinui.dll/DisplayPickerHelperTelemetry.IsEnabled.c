/*
 * XREFs of ?IsEnabled@DisplayPickerHelperTelemetry@@SA_NE_K@Z
 * Callers:
 *     ?DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z
 * Callees:
 *     ?get@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAAPEAVDisplayPickerHelperTelemetry@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

char __fastcall DisplayPickerHelperTelemetry::IsEnabled(__int64 a1)
{
  __int64 *v1; // rax
  char v2; // r9
  _DWORD *v3; // rcx

  v1 = wil::details::static_lazy<DisplayPickerHelperTelemetry>::get(
         a1,
         (void (__cdecl *)())_lambda_4be4737641146cd16eada94a96a21f38_::_lambda_invoker_cdecl_);
  v2 = 0;
  v3 = (_DWORD *)v1[1];
  if ( v3 && *v3 )
  {
    return tlgKeywordOn((__int64)v3, 0LL) != 0;
  }
  return v2;
}
