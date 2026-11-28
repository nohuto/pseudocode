/*
 * XREFs of __tailMerge_api_ms_win_eventing_controller_l1_1_0_dll @ 0x18019BB6E
 * Callers:
 *     __imp_load_StopTraceW @ 0x18019BBED (__imp_load_StopTraceW.c)
 *     __imp_load_StartTraceW @ 0x18019DAE5 (__imp_load_StartTraceW.c)
 *     __imp_load_EnableTraceEx2 @ 0x18019DAF7 (__imp_load_EnableTraceEx2.c)
 *     __imp_load_ControlTraceW @ 0x18019E8D2 (__imp_load_ControlTraceW.c)
 *     __imp_load_QueryAllTracesW @ 0x18019EF87 (__imp_load_QueryAllTracesW.c)
 *     __imp_load_TraceSetInformation @ 0x18019F082 (__imp_load_TraceSetInformation.c)
 *     __imp_load_EnumerateTraceGuidsEx @ 0x18019F094 (__imp_load_EnumerateTraceGuidsEx.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18015AFF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_eventing_controller_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_eventing_controller_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
