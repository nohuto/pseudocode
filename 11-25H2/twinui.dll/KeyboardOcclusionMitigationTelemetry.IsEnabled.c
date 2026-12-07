/*
 * XREFs of ?IsEnabled@KeyboardOcclusionMitigationTelemetry@@SA_NE_K@Z
 * Callers:
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z
 *     ?InputHostHiding@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 * Callees:
 *     ?get@?$static_lazy@VKeyboardOcclusionMitigationTelemetry@@@details@wil@@QEAAPEAVKeyboardOcclusionMitigationTelemetry@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

char __fastcall KeyboardOcclusionMitigationTelemetry::IsEnabled(__int64 a1)
{
  __int64 *v1; // rax
  __int64 v2; // r8
  char v3; // r9
  _DWORD *v4; // rcx

  v1 = wil::details::static_lazy<KeyboardOcclusionMitigationTelemetry>::get(
         a1,
         (void (__cdecl *)())_lambda_3173919b138b61047dd673612713081c_::_lambda_invoker_cdecl_);
  v3 = 0;
  v4 = (_DWORD *)v1[1];
  if ( v4 && *v4 )
  {
    return tlgKeywordOn((__int64)v4, 0LL, v2, 0LL) != 0;
  }
  return v3;
}
