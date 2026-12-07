/*
 * XREFs of ?CreateSpatialCrossProcessInputAudioEndpoint@CAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@UEAAJPEAPEAUIDspCrossProcessAudioEndpoint@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateSpatialCrossProcessInputAudioEndpoint@CAudioPumpDspResourceManager@@UEAAJPEAPEAUIDspCrossProcessAudioEndpoint@@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::CreateSpatialCrossProcessInputAudioEndpoint(
        CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext *this,
        struct IDspCrossProcessAudioEndpoint **a2)
{
  int SpatialCrossProcessInputAudioEndpoint; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SpatialCrossProcessInputAudioEndpoint = CAudioPumpDspResourceManager::CreateSpatialCrossProcessInputAudioEndpoint(
                                            *((CAudioPumpDspResourceManager **)this + 5),
                                            a2,
                                            *((_DWORD *)this + 12));
  v3 = SpatialCrossProcessInputAudioEndpoint;
  if ( SpatialCrossProcessInputAudioEndpoint >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    180LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
    (const char *)(unsigned int)SpatialCrossProcessInputAudioEndpoint);
  return v3;
}
