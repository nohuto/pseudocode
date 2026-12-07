/*
 * XREFs of ?StartCapture@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartCaptureEx@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@PEBGW4STRING_FEEDBACK_KIND@@@Z
 */

__int64 __fastcall PublicShellFeedbackBroker::StartCapture(
        PublicShellFeedbackBroker *this,
        __int64 a2,
        const unsigned __int16 *a3)
{
  int started; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  started = PublicShellFeedbackBroker::StartCaptureEx((__int64)this, a2, (__int64)a3, 0xFFFFFFFF);
  v4 = started;
  if ( started < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      354LL,
      (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)(unsigned int)started);
  }
  return v4;
}
