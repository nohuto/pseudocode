/*
 * XREFs of ?CreatePump@CAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@UEAAJPEAPEAUIDspAudioPump@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreatePump@CAudioPumpDspResourceManager@@UEAAJPEAPEAUIDspAudioPump@@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::CreatePump(
        CAudioPumpDspResourceManager **this,
        struct IDspAudioPump **a2)
{
  int Pump; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Pump = CAudioPumpDspResourceManager::CreatePump(this[3], a2, (CDspPumpClient *)*((unsigned int *)this + 8));
  v3 = Pump;
  if ( Pump >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    187LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
    (const char *)(unsigned int)Pump);
  return v3;
}
