/*
 * XREFs of ?CreateStreamInstance@CBridgeSinkProcessNode@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIDeviceGraphObjectCache@@_JIPEAUIUnknown@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCBridgeToRenderGraph@@UIBridgeSourceEndpointConsumer@@AEAPEAUIDeviceGraphObjectCache@@AEAPEAUICrossProcessMemory@@AEAPEAUSYSTEM_AUDIO_STREAM@@AEAKAEAIAEAI@Details@WRL@Microsoft@@YAJPEAPEAUIBridgeSourceEndpointConsumer@@AEAPEAUIDeviceGraphObjectCache@@AEAPEAUICrossProcessMemory@@AEAPEAUSYSTEM_AUDIO_STREAM@@AEAKAEAI5@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$unique_ptr@VCEndpointInstance@@U?$default_delete@VCEndpointInstance@@@std@@@std@@QEAA@XZ
 *     ?CreateStreamInstance@CStreamProcessNode@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIDeviceGraphObjectCache@@_JIPEAUIUnknown@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?GetBridgeSourceEndpoint@@YAJ_JPEAPEAUIBridgeSourceEndpointControl@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CBridgeSinkProcessNode::CreateStreamInstance(
        CBridgeSinkProcessNode *this,
        struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *a2,
        struct IDeviceGraphObjectCache *a3,
        int a4,
        unsigned int a5,
        struct IUnknown *a6,
        struct ICrossProcessMemory **a7,
        struct ICrossProcessEvent **a8,
        struct SYSTEM_AUDIO_STREAM *a9)
{
  int StreamInstance; // eax
  unsigned int v12; // ebx
  int BridgeSourceEndpoint; // eax
  struct IBridgeSourceEndpointControl *v14; // rdi
  unsigned int v15; // ebx
  int v16; // esi
  struct ICrossProcessMemory *v17; // r14
  int v18; // eax
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  int v21; // eax
  __int64 v23; // [rsp+50h] [rbp-51h] BYREF
  struct IBridgeSourceEndpointControl *v24; // [rsp+58h] [rbp-49h] BYREF
  unsigned int v25; // [rsp+60h] [rbp-41h] BYREF
  unsigned int v26; // [rsp+68h] [rbp-39h] BYREF
  int v27; // [rsp+70h] [rbp-31h] BYREF
  struct SYSTEM_AUDIO_STREAM *v28; // [rsp+78h] [rbp-29h] BYREF
  struct ICrossProcessMemory *v29; // [rsp+80h] [rbp-21h] BYREF
  struct IDeviceGraphObjectCache *v30; // [rsp+88h] [rbp-19h] BYREF
  CEndpointInstance *v31; // [rsp+90h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+47h]

  v31 = 0LL;
  StreamInstance = CStreamProcessNode::CreateStreamInstance(this, a2, a3, a4, a5, a6, a7, a8, a9);
  v12 = StreamInstance;
  if ( StreamInstance >= 0 )
  {
    v24 = 0LL;
    BridgeSourceEndpoint = GetBridgeSourceEndpoint(*((_QWORD *)a2 + 38), &v24);
    v12 = BridgeSourceEndpoint;
    if ( BridgeSourceEndpoint >= 0 )
    {
      v23 = 0LL;
      v14 = v24;
      v15 = (*(__int64 (__fastcall **)(struct IBridgeSourceEndpointControl *))(*(_QWORD *)v24 + 32LL))(v24);
      v16 = *((_DWORD *)a2 + 78);
      v17 = *a7;
      v25 = a5;
      v26 = v15;
      v27 = v16;
      v28 = a9;
      v29 = v17;
      v30 = a3;
      v23 = 0LL;
      v18 = Microsoft::WRL::Details::MakeAndInitialize<CBridgeToRenderGraph,IBridgeSourceEndpointConsumer,IDeviceGraphObjectCache * &,ICrossProcessMemory * &,SYSTEM_AUDIO_STREAM * &,unsigned long &,unsigned int &,unsigned int &>(
              &v23,
              &v30,
              &v29,
              &v28,
              (unsigned int *)&v27,
              &v26,
              &v25);
      v12 = v18;
      if ( v18 >= 0 )
      {
        v21 = (*(__int64 (__fastcall **)(struct IBridgeSourceEndpointControl *, __int64))(*(_QWORD *)v14 + 24LL))(
                v14,
                v23);
        v12 = v21;
        if ( v21 >= 0 )
        {
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v23);
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v24);
          v12 = 0;
          goto LABEL_12;
        }
        v19 = (unsigned int)v21;
        v20 = 1037LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          221LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\bridgetorendergraph.cpp",
          (const char *)(unsigned int)v18);
        v19 = v12;
        v20 = 1034LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processnode.cpp",
        (const char *)v19);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v23);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1029LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processnode.cpp",
        (const char *)(unsigned int)BridgeSourceEndpoint);
    }
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v24);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1025LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processnode.cpp",
      (const char *)(unsigned int)StreamInstance);
  }
LABEL_12:
  std::unique_ptr<CEndpointInstance>::~unique_ptr<CEndpointInstance>(&v31);
  return v12;
}
