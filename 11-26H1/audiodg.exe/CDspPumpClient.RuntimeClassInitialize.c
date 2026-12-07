/*
 * XREFs of ?RuntimeClassInitialize@CDspPumpClient@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@I@Z
 * Callers:
 *     ??$MakeAndInitialize@VCDspPumpClient@@UIDspAudioPump@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIDspAudioPump@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAI@Z
 * Callees:
 *     ??$ActivateDspAudioEngineObject@UAudioDg_Command_DspAudioPumpCreate@@@CDspObjectBase@@QEAAJPEBU_tlgProvider_t@@PEAUIDspAudioEngine@@IPEAUAudioDg_Command_DspAudioPumpCreate@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDspPumpClient::RuntimeClassInitialize(
        CDspPumpClient *this,
        const struct _tlgProvider_t *a2,
        struct IAudioDgDriver *a3,
        struct IDspAudioEngine *a4,
        unsigned int a5)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int128 v8; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-28h]
  __int64 v10; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v8 = 0LL;
  v9 = 0LL;
  v10 = 8LL;
  v5 = CDspObjectBase::ActivateDspAudioEngineObject<AudioDg_Command_DspAudioPumpCreate>(
         this,
         (__int64)a2,
         (__int64)a4,
         a5,
         &v8);
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    34LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudiopump.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
