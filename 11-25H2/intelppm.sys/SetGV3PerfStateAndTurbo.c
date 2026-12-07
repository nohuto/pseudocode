/*
 * XREFs of SetGV3PerfStateAndTurbo
 * Callers:
 *     <none>
 * Callees:
 *     IsTurboModeSupported
 *     ProcLibTraceUnexpectedTurboDisable
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall SetGV3PerfStateAndTurbo(__int64 a1, __int16 a2, __int64 a3, char a4)
{
  BOOL v4; // eax
  unsigned __int64 v6; // [rsp+48h] [rbp+10h]

  v6 = __readmsr(0x199u);
  LOWORD(v6) = a2;
  v4 = (a4 & 1) != 0 && !UnexpectedTurboDisableReported;
  HIDWORD(v6) = v4 | HIDWORD(v6) & 0xFFFFFFFE;
  __writemsr(0x199u, v6);
  return 0LL;
}
