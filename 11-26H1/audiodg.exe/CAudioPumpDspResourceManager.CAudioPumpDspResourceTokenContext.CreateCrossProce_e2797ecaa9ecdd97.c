/*
 * XREFs of ?CreateCrossProcessOutputAudioEndpoint@CAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@UEAAJPEAPEAUIDspCrossProcessAudioEndpoint@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateCrossProcessOutputAudioEndpoint@CAudioPumpDspResourceManager@@UEAAJPEAPEAUIDspCrossProcessAudioEndpoint@@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::CreateCrossProcessOutputAudioEndpoint(
        CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext *this,
        struct IDspCrossProcessAudioEndpoint **a2)
{
  int CrossProcessOutputAudioEndpoint; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  CrossProcessOutputAudioEndpoint = CAudioPumpDspResourceManager::CreateCrossProcessOutputAudioEndpoint(
                                      *((CAudioPumpDspResourceManager **)this + 5),
                                      a2,
                                      *((_DWORD *)this + 12));
  v3 = CrossProcessOutputAudioEndpoint;
  if ( CrossProcessOutputAudioEndpoint >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    174LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
    (const char *)(unsigned int)CrossProcessOutputAudioEndpoint);
  return v3;
}
