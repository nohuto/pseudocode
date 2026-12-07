/*
 * XREFs of ?Advise@PublicShellFeedbackBroker@@UEAAJPEAUIUnknown@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?add_CaptureProcessed@PublicShellFeedbackBroker@@UEAAJPEAUIUnknown@@PEAK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall PublicShellFeedbackBroker::Advise(
        PublicShellFeedbackBroker *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = PublicShellFeedbackBroker::add_CaptureProcessed((PublicShellFeedbackBroker *)((char *)this - 8), a2, a3);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      439LL,
      (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)(unsigned int)v3);
  }
  return v4;
}
