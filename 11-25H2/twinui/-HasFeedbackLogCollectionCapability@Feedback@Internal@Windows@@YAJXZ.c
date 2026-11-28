/*
 * XREFs of ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x180218BE0
 * Callers:
 *     ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z @ 0x1800CEB80 (-StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z.c)
 *     ?GetScreenshotComment@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ @ 0x180218BA0 (-GetScreenshotComment@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ.c)
 *     ?IsRecordingRunning@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAE@Z @ 0x180218C60 (-IsRecordingRunning@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAE@Z.c)
 *     ?PauseRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ @ 0x180218D90 (-PauseRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ.c)
 *     ?ResumeRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ @ 0x180218F60 (-ResumeRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ.c)
 *     ?StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4RecordingType@234@PEAUHSTRING__@@@Z @ 0x180218FA0 (-StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4RecordingType@234@PEAUH.c)
 * Callees:
 *     ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z @ 0x18002081C (-CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Windows::Internal::Feedback::HasFeedbackLogCollectionCapability(
        Windows::Internal::Feedback *this,
        __int64 a2,
        bool *a3)
{
  int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int16 v7; // [rsp+30h] [rbp+8h] BYREF

  LOBYTE(v7) = 0;
  v3 = CallerIdentity::CheckCallerCapability((CallerIdentity *)L"feedbackLogCollection", &v7, a3);
  if ( v3 < 0 )
  {
    v4 = 107LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  if ( !(_BYTE)v7 )
  {
    v3 = -2147024891;
    v4 = 109LL;
    goto LABEL_3;
  }
  return 0LL;
}
