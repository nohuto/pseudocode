/*
 * XREFs of __delayLoadHelper2
 * Callers:
 *     __tailMerge_ext_ms_win_composition_ghost_l1_1_0_dll
 *     __tailMerge_ext_ms_win_imm_l1_1_0_dll
 *     __tailMerge_ext_ms_win_ntuser_gui_l1_3_0_dll
 *     __tailMerge_ext_ms_win_ntuser_keyboard_l1_1_0_dll
 *     __tailMerge_ext_ms_win_rtcore_ntuser_sysparams_l1_1_0_dll
 *     __tailMerge_ext_ms_win_wer_reporting_l1_1_0_dll
 * Callees:
 *     <none>
 */

__int64 __fastcall _delayLoadHelper2(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+28h] [rbp-10h]

  LODWORD(v3) = _ResolveDelayLoadedAPIFlags;
  return ResolveDelayLoadedAPI((__int64)&_ImageBase, a1, _pfnDefaultDliFailureHook2, DelayLoadFailureHook, a2, v3);
}
