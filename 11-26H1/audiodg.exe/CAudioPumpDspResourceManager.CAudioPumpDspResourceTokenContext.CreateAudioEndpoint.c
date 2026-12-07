/*
 * XREFs of ?CreateAudioEndpoint@CAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@UEAAJPEBGPEAUtWAVEFORMATEX@@_JPEAPEAUIDspAudioEndpoint@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateAudioEndpoint@CAudioPumpDspResourceManager@@UEAAJPEAPEAUIDspAudioEndpoint@@IPEBGPEAUtWAVEFORMATEX@@_J@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::CreateAudioEndpoint(
        CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext *this,
        const unsigned __int16 *a2,
        struct tWAVEFORMATEX *a3,
        __int64 a4,
        struct IDspAudioEndpoint **a5)
{
  int AudioEndpoint; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  AudioEndpoint = CAudioPumpDspResourceManager::CreateAudioEndpoint(
                    *((CAudioPumpDspResourceManager **)this + 6),
                    a5,
                    *((_DWORD *)this + 14),
                    a2,
                    a3,
                    a4);
  v6 = AudioEndpoint;
  if ( AudioEndpoint >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    161LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
    (const char *)(unsigned int)AudioEndpoint);
  return v6;
}
