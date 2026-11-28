/*
 * XREFs of ?InputHostHiding@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800AD0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InputHostHiding_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800AD108 (-InputHostHiding_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ @ 0x1800AD16C (-_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ.c)
 *     ?IsEnabled@KeyboardOcclusionMitigationTelemetry@@SA_NE_K@Z @ 0x180100AE4 (-IsEnabled@KeyboardOcclusionMitigationTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VKeyboardOcclusionMitigationTelemetry@@@details@wil@@QEAAPEAVKeyboardOcclusionMitigationTelemetry@@P6AXXZ@Z @ 0x180100B24 (-get@-$static_lazy@VKeyboardOcclusionMitigationTelemetry@@@details@wil@@QEAAPEAVKeyboardOcclusio.c)
 */

__int64 __fastcall CKeyboardOcclusionMitigation::InputHostHiding(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx

  if ( KeyboardOcclusionMitigationTelemetry::IsEnabled(a1, a2) )
  {
    wil::details::static_lazy<KeyboardOcclusionMitigationTelemetry>::get(
      v6,
      _lambda_3173919b138b61047dd673612713081c_::_lambda_invoker_cdecl_);
    KeyboardOcclusionMitigationTelemetry::InputHostHiding_(v7, a2, a3);
  }
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 168) = a3;
  CKeyboardOcclusionMitigation::_RestoreAllWindows((CKeyboardOcclusionMitigation *)(a1 - 56));
  return 0LL;
}
