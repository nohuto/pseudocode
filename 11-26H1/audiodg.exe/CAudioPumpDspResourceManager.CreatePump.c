/*
 * XREFs of ?CreatePump@CAudioPumpDspResourceManager@@UEAAJPEAPEAUIDspAudioPump@@I@Z
 * Callers:
 *     ?CreatePump@CAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@UEAAJPEAPEAUIDspAudioPump@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCDspPumpClient@@UIDspAudioPump@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIDspAudioPump@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioPumpDspResourceManager::CreatePump(
        CAudioPumpDspResourceManager *this,
        struct IDspAudioPump **a2,
        CDspPumpClient *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IDspAudioEngine *v7; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF
  const struct _tlgProvider_t *v9; // [rsp+58h] [rbp+20h] BYREF

  v7 = (struct IDspAudioEngine *)*((_QWORD *)this + 13);
  v9 = (const struct _tlgProvider_t *)*((_QWORD *)this + 11);
  v8 = (unsigned int)a3;
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CDspPumpClient,IDspAudioPump,_tlgProvider_t const * &,IAudioDgDriver * &,IDspAudioEngine * &,unsigned int &>(
         a2,
         &v9,
         a3,
         &v7,
         &v8);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    27LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudiopump.cpp",
    (const char *)(unsigned int)v3);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    310LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
    (const char *)v4);
  return v4;
}
