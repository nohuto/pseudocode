/*
 * XREFs of ?AllocateBuffer@CAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@UEAAJIIW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@PEAPEAUIDeviceGraphBuffer@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateDspBufferInstance@@YAJPEAPEAUIDeviceGraphBuffer@@PEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@IIIW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::AllocateBuffer(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        CDspDeviceGraphBuffer **a5)
{
  int DspBufferInstance; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v8 = *(_DWORD *)(a1 + 72);
  DspBufferInstance = CreateDspBufferInstance(
                        a5,
                        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 88LL),
                        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 120LL),
                        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL),
                        v8,
                        a2,
                        a3,
                        a4);
  v6 = DspBufferInstance;
  if ( DspBufferInstance >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    268LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
    (const char *)(unsigned int)DspBufferInstance);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    141LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
    (const char *)v6);
  return v6;
}
