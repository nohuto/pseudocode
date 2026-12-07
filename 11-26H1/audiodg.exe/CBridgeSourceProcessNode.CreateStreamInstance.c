/*
 * XREFs of ?CreateStreamInstance@CBridgeSourceProcessNode@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIDeviceGraphObjectCache@@_JIPEAUIUnknown@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@VCEndpointInstance@@U?$default_delete@VCEndpointInstance@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCEndpointInstance@@U?$default_delete@VCEndpointInstance@@@std@@@std@@QEAA@XZ
 *     ?CreateBridgeSourceEndpointInstance@CEndpointInstance@@SAJPEAUIDeviceGraphObjectCache@@_JPEAUIAudioMediaType@@IPEAUIUnknown@@PEAPEAV1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBridgeSourceProcessNode::CreateStreamInstance(
        struct IAudioMediaType **this,
        struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *a2,
        struct IDeviceGraphObjectCache *a3,
        __int64 a4,
        unsigned int a5)
{
  int v6; // ebx
  CEndpointInstance *v7; // rax
  struct IUnknown *v9; // [rsp+20h] [rbp-38h]
  CEndpointInstance **v10; // [rsp+30h] [rbp-28h] BYREF
  struct IUnknown v11; // [rsp+38h] [rbp-20h] BYREF
  char v12; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  CEndpointInstance *v14; // [rsp+60h] [rbp+8h] BYREF

  v14 = 0LL;
  v10 = &v14;
  v11.lpVtbl = 0LL;
  v12 = 1;
  v6 = CEndpointInstance::CreateBridgeSourceEndpointInstance(a3, *((_QWORD *)a2 + 14), this[6], a5, v9, &v11);
  wil::details::out_param_t<std::unique_ptr<CEndpointInstance>>::~out_param_t<std::unique_ptr<CEndpointInstance>>((__int64)&v10);
  if ( v6 >= 0 )
  {
    v7 = v14;
    v14 = 0LL;
    this[4] = (struct IAudioMediaType *)v7;
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      962LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processnode.cpp",
      (const char *)(unsigned int)v6);
  }
  std::unique_ptr<CEndpointInstance>::~unique_ptr<CEndpointInstance>(&v14);
  return (unsigned int)v6;
}
