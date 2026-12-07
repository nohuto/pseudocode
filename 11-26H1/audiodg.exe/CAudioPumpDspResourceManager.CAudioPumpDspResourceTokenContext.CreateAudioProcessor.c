/*
 * XREFs of ?CreateAudioProcessor@CAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@UEAAJPEAPEAUIDspAudioProcessor@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateAudioProcessor@CAudioPumpDspResourceManager@@UEAAJPEAPEAUIDspAudioProcessor@@IW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::CreateAudioProcessor(
        CAudioPumpDspResourceManager **this,
        struct IDspAudioProcessor **a2,
        enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 a3)
{
  int AudioProcessor; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  AudioProcessor = CAudioPumpDspResourceManager::CreateAudioProcessor(
                     this[4],
                     a2,
                     (CDspAudioProcessor *)*((unsigned int *)this + 10),
                     a3);
  v4 = AudioProcessor;
  if ( AudioProcessor >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    194LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
    (const char *)(unsigned int)AudioProcessor);
  return v4;
}
