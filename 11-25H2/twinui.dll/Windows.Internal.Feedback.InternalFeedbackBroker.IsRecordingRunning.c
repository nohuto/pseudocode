/*
 * XREFs of ?IsRecordingRunning@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::IsRecordingRunning(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        bool *a2,
        bool *a3)
{
  int HasFeedbackLogCollectionCapability; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability(
                                         this,
                                         (__int64)a2,
                                         a3);
  v6 = HasFeedbackLogCollectionCapability;
  if ( HasFeedbackLogCollectionCapability >= 0 )
  {
    if ( a2 )
    {
      *a2 = (unsigned __int64)(*((_QWORD *)this + 7) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      365LL,
      (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (const char *)(unsigned int)HasFeedbackLogCollectionCapability);
    return v6;
  }
}
