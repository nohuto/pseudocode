/*
 * XREFs of ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18030AAE4
 * Callers:
 *     ?DeleteFileIfExists@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180301DA8 (-DeleteFileIfExists@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 * Callees:
 *     ??$ReportFailure_GetLastErrorHrMsg@$00@details@wil@@YAJPEAXIPEBD1101PEAD@Z @ 0x1802FB144 (--$ReportFailure_GetLastErrorHrMsg@$00@details@wil@@YAJPEAXIPEBD1101PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Return_GetLastErrorMsg(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        ...)
{
  int v6; // [rsp+20h] [rbp-38h]
  const char *retaddr; // [rsp+58h] [rbp+0h]

  return wil::details::ReportFailure_GetLastErrorHrMsg<1>(
           this,
           a2,
           a3,
           a4,
           v6,
           retaddr,
           (unsigned __int64)a4,
           (char *)&a5);
}
