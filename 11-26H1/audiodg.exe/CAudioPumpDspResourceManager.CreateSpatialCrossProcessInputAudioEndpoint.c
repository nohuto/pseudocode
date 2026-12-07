/*
 * XREFs of ?CreateSpatialCrossProcessInputAudioEndpoint@CAudioPumpDspResourceManager@@UEAAJPEAPEAUIDspCrossProcessAudioEndpoint@@I@Z
 * Callers:
 *     ?CreateSpatialCrossProcessInputAudioEndpoint@CAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@UEAAJPEAPEAUIDspCrossProcessAudioEndpoint@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCDspSpatialCrossProcessInputAudioEndpoint@@UIDspCrossProcessAudioEndpoint@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIDspCrossProcessAudioEndpoint@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioPumpDspResourceManager::CreateSpatialCrossProcessInputAudioEndpoint(
        CAudioPumpDspResourceManager *this,
        struct IDspCrossProcessAudioEndpoint **a2,
        unsigned int a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  const struct _tlgProvider_t *v6; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IDspAudioEngine *v8; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v9; // [rsp+60h] [rbp+18h] BYREF
  struct IAudioDgDriver *v10; // [rsp+68h] [rbp+20h] BYREF

  v8 = (struct IDspAudioEngine *)*((_QWORD *)this + 13);
  v10 = (struct IAudioDgDriver *)*((_QWORD *)this + 15);
  v6 = (const struct _tlgProvider_t *)*((_QWORD *)this + 11);
  v9 = a3;
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CDspSpatialCrossProcessInputAudioEndpoint,IDspCrossProcessAudioEndpoint,_tlgProvider_t const * &,IAudioDgDriver * &,IDspAudioEngine * &,unsigned int &>(
         a2,
         &v6,
         &v10,
         &v8,
         &v9);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    88LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspcrossprocessaudioendpoint.cpp",
    (const char *)(unsigned int)v3);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    304LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
    (const char *)v4);
  return v4;
}
