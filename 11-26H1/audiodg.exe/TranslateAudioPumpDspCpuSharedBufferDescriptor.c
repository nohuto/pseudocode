/*
 * XREFs of ?TranslateAudioPumpDspCpuSharedBufferDescriptor@@YAJPEAUDSP_CPU_SHARED_BUFFER_DESCRIPTOR_BLOB@@IPEAPEAUIAudioPumpDspBuffer@@@Z
 * Callers:
 *     ?Allocate@CDspCrossProcessAudioEndpointBase@@UEAAJIPEAPEAUICrossProcessMemory@@@Z
 *     ?RuntimeClassInitialize@CDspDeviceGraphBuffer@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@IIIW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCDspCpuSharedBuffer@@UIAudioPumpDspBuffer@@AEAPEAUDSP_CPU_SHARED_BUFFER_DESCRIPTOR_BLOB@@AEBI@Details@WRL@Microsoft@@YAJPEAPEAUIAudioPumpDspBuffer@@AEAPEAUDSP_CPU_SHARED_BUFFER_DESCRIPTOR_BLOB@@AEBI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TranslateAudioPumpDspCpuSharedBufferDescriptor(
        struct DSP_CPU_SHARED_BUFFER_DESCRIPTOR_BLOB *a1,
        unsigned int a2,
        struct IAudioPumpDspBuffer **a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct DSP_CPU_SHARED_BUFFER_DESCRIPTOR_BLOB *v7; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v7 = a1;
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CDspCpuSharedBuffer,IAudioPumpDspBuffer,DSP_CPU_SHARED_BUFFER_DESCRIPTOR_BLOB * &,unsigned int const &>(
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
    39LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspcpusharedmemory.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
