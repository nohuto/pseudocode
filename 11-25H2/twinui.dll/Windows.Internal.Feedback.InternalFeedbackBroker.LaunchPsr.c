/*
 * XREFs of ?LaunchPsr@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEAGPEAPEAX@Z
 * Callers:
 *     ?StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4RecordingType@234@PEAUHSTRING__@@@Z
 *     ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     memset_0
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::LaunchPsr(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        unsigned __int16 *a2,
        void **a3)
{
  const char *v5; // r9
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.lpVerb = L"open";
  pExecInfo.lpParameters = a2;
  pExecInfo.lpFile = L"%SystemRoot%\\System32\\psr.exe";
  pExecInfo.nShow = 1;
  pExecInfo.fMask = 832;
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x119,
             (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
             v5);
  }
  if ( a3 )
  {
    if ( pExecInfo.hProcess )
    {
      *a3 = pExecInfo.hProcess;
    }
  }
  return 0LL;
}
