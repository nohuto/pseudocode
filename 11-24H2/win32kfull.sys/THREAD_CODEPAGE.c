/*
 * XREFs of ?THREAD_CODEPAGE@@YAGXZ
 * Callers:
 *     fnHkINLPMSG
 *     RtlMBMessageWParamCharToWCS
 *     RtlWCSMessageWParamCharToMB
 *     SfnIMECONTROL
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall THREAD_CODEPAGE(__int64 a1, __int64 a2)
{
  return *(unsigned __int16 *)(*((_QWORD *)PtiCurrent(a1, a2) + 66) + 152LL);
}
