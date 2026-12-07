/*
 * XREFs of ?CreateAudioProcessor@CAudioPumpDspResourceManager@@UEAAJPEAPEAUIDspAudioProcessor@@IW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 * Callers:
 *     ?CreateAudioProcessor@CAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@UEAAJPEAPEAUIDspAudioProcessor@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCDspAudioProcessor@@UIDspAudioProcessor@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEAW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Details@WRL@Microsoft@@YAJPEAPEAUIDspAudioProcessor@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEAW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioPumpDspResourceManager::CreateAudioProcessor(
        CAudioPumpDspResourceManager *this,
        struct IDspAudioProcessor **a2,
        CDspAudioProcessor *a3,
        enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  const struct _tlgProvider_t *v7; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IDspAudioEngine *v9; // [rsp+50h] [rbp+8h] BYREF
  enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 v10; // [rsp+60h] [rbp+18h] BYREF
  unsigned int v11; // [rsp+68h] [rbp+20h] BYREF

  v9 = (struct IDspAudioEngine *)*((_QWORD *)this + 13);
  v7 = (const struct _tlgProvider_t *)*((_QWORD *)this + 11);
  v10 = a4;
  v11 = (unsigned int)a3;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CDspAudioProcessor,IDspAudioProcessor,_tlgProvider_t const * &,IAudioDgDriver * &,IDspAudioEngine * &,unsigned int &,enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 &>(
         a2,
         &v7,
         a3,
         &v9,
         &v11,
         &v10);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    22LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioprocessor.cpp",
    (const char *)(unsigned int)v4);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    316LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
    (const char *)v5);
  return v5;
}
