/*
 * XREFs of ?CreateCrossProcessInputAudioEndpoint@CAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@UEAAJPEAPEAUIDspCrossProcessAudioEndpoint@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateCrossProcessInputAudioEndpoint@CAudioPumpDspResourceManager@@UEAAJPEAPEAUIDspCrossProcessAudioEndpoint@@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::CreateCrossProcessInputAudioEndpoint(
        CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext *this,
        struct IDspCrossProcessAudioEndpoint **a2)
{
  int CrossProcessInputAudioEndpoint; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  CrossProcessInputAudioEndpoint = CAudioPumpDspResourceManager::CreateCrossProcessInputAudioEndpoint(
                                     *((CAudioPumpDspResourceManager **)this + 5),
                                     a2,
                                     *((_DWORD *)this + 12));
  v3 = CrossProcessInputAudioEndpoint;
  if ( CrossProcessInputAudioEndpoint >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    168LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
    (const char *)(unsigned int)CrossProcessInputAudioEndpoint);
  return v3;
}
