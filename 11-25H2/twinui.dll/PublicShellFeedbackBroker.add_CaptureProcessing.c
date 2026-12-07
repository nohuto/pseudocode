/*
 * XREFs of ?add_CaptureProcessing@PublicShellFeedbackBroker@@UEAAJPEAUICaptureProcessingEventHandler@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOrCreateStringFeedbackEngine@PublicShellFeedbackBroker@@AEAAAEBV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall PublicShellFeedbackBroker::add_CaptureProcessing(
        PublicShellFeedbackBroker *this,
        struct ICaptureProcessingEventHandler *a2,
        unsigned int *a3)
{
  __int64 *StringFeedbackEngine; // rax
  const char *v6; // r9
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    if ( !a2 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        410LL,
        (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
        (const char *)0x80070057LL,
        v8);
    }
    if ( !a3 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        411LL,
        (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
        (const char *)0x80004003LL,
        v8);
    }
    StringFeedbackEngine = PublicShellFeedbackBroker::GetOrCreateStringFeedbackEngine((__int64)this - 16);
    *a3 = (*(__int64 (__fastcall **)(__int64, struct ICaptureProcessingEventHandler *))(*(_QWORD *)*StringFeedbackEngine
                                                                                      + 48LL))(
            *StringFeedbackEngine,
            a2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x19F,
                           (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
                           v6);
  }
  return result;
}
