/*
 * XREFs of ?CreateAudioEndpoint@CAudioPumpDspResourceManager@@UEAAJPEAPEAUIDspAudioEndpoint@@IPEBGPEAUtWAVEFORMATEX@@_J@Z
 * Callers:
 *     ?CreateAudioEndpoint@CAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@UEAAJPEBGPEAUtWAVEFORMATEX@@_JPEAPEAUIDspAudioEndpoint@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCDspAudioEndpoint@@UIDspAudioEndpoint@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEAPEBGAEAPEAUtWAVEFORMATEX@@AEA_J@Details@WRL@Microsoft@@YAJPEAPEAUIDspAudioEndpoint@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEAPEBGAEAPEAUtWAVEFORMATEX@@AEA_J@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioPumpDspResourceManager::CreateAudioEndpoint(
        CAudioPumpDspResourceManager *this,
        struct IDspAudioEndpoint **a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        struct tWAVEFORMATEX *a5,
        __int64 a6)
{
  int v6; // eax
  unsigned int v7; // ebx
  struct IAudioDgDriver *v9; // [rsp+40h] [rbp-10h] BYREF
  const struct _tlgProvider_t *v10; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  const unsigned __int16 *v12; // [rsp+60h] [rbp+10h] BYREF
  unsigned int v13; // [rsp+70h] [rbp+20h] BYREF
  struct IDspAudioEngine *v14; // [rsp+78h] [rbp+28h] BYREF

  v14 = (struct IDspAudioEngine *)*((_QWORD *)this + 13);
  v9 = (struct IAudioDgDriver *)*((_QWORD *)this + 15);
  v10 = (const struct _tlgProvider_t *)*((_QWORD *)this + 11);
  v12 = a4;
  v13 = a3;
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CDspAudioEndpoint,IDspAudioEndpoint,_tlgProvider_t const * &,IAudioDgDriver * &,IDspAudioEngine * &,unsigned int &,unsigned short const * &,tWAVEFORMATEX * &,__int64 &>(
         a2,
         &v10,
         &v9,
         &v14,
         &v13,
         &v12,
         &a5,
         &a6);
  v7 = v6;
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    75LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
    (const char *)(unsigned int)v6);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    286LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
    (const char *)v7);
  return v7;
}
