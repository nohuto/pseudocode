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

__int64 THREAD_CODEPAGE(void)
{
  return *(unsigned __int16 *)(*((_QWORD *)PtiCurrent() + 66) + 152LL);
}
