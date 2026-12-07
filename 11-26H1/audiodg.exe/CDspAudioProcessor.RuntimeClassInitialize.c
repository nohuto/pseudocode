/*
 * XREFs of ?RuntimeClassInitialize@CDspAudioProcessor@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@IW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCDspAudioProcessor@@UIDspAudioProcessor@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEAW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Details@WRL@Microsoft@@YAJPEAPEAUIDspAudioProcessor@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEAW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 * Callees:
 *     ??$ActivateDspAudioEngineObject@UAudioDg_Command_DspAudioProcessorCreate@@@CDspObjectBase@@QEAAJPEBU_tlgProvider_t@@PEAUIDspAudioEngine@@IPEAUAudioDg_Command_DspAudioProcessorCreate@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDspAudioProcessor::RuntimeClassInitialize(
        CDspAudioProcessor *this,
        const struct _tlgProvider_t *a2,
        struct IAudioDgDriver *a3,
        struct IDspAudioEngine *a4,
        unsigned int a5,
        enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 a6)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int128 v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+48h] [rbp-20h]
  BOOL v12; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v9 = 0LL;
  v10 = 0LL;
  v11 = 9LL;
  v12 = a6 != eRender;
  v6 = CDspObjectBase::ActivateDspAudioEngineObject<AudioDg_Command_DspAudioProcessorCreate>(
         this,
         (__int64)a2,
         (__int64)a4,
         a5,
         &v9);
  v7 = v6;
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    30LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioprocessor.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
