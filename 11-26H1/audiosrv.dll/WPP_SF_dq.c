/*
 * XREFs of WPP_SF_dq
 * Callers:
 *     ?GetAudioSessions@CAudioSessionManager@@UEAAJPEAUIAudioProcess@@PEAKPEAPEAPEAXPEAPEAPEAG@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_dq(__int64 a1, __int64 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_7554109bf71434e4a34207b297485606_Traceguids,
           32LL,
           &v5,
           4LL,
           va,
           8LL,
           0LL);
}
