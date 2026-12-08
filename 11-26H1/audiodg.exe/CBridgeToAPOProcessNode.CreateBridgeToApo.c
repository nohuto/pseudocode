/*
 * XREFs of ?CreateBridgeToApo@CBridgeToAPOProcessNode@@QEAAJPEAUIDeviceGraphObjectCache@@PEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIAudioProcessingObject@@I@Z
 * Callers:
 *     ?CreateBridgeToApo@CPipeInstance@@QEAAJPEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIAudioProcessingObject@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCBridgeToApoAuxInput@@UIBridgeSourceEndpointConsumer@@AEAPEAUIDeviceGraphObjectCache@@AEAPEAUBRIDGE_STREAM_DESCRIPTOR@@AEAPEAUIAudioProcessingObject@@AEAPEAUIAudioMediaType@@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIBridgeSourceEndpointConsumer@@AEAPEAUIDeviceGraphObjectCache@@AEAPEAUBRIDGE_STREAM_DESCRIPTOR@@AEAPEAUIAudioProcessingObject@@AEAPEAUIAudioMediaType@@AEAI@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@VCEndpointInstance@@U?$default_delete@VCEndpointInstance@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCEndpointInstance@@U?$default_delete@VCEndpointInstance@@@std@@@std@@QEAA@XZ
 *     ?CreateBridgeSourceEndpointInstance@CEndpointInstance@@SAJPEAUIDeviceGraphObjectCache@@_JPEAUIAudioMediaType@@IPEAUIUnknown@@PEAPEAV1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CBridgeToAPOProcessNode::CreateBridgeToApo(
        struct IAudioMediaType **this,
        struct IDeviceGraphObjectCache *a2,
        struct BRIDGE_STREAM_DESCRIPTOR *a3,
        struct IAudioProcessingObject *a4,
        unsigned int a5)
{
  __int64 v9; // rax
  unsigned int v10; // r14d
  unsigned int BridgeSourceEndpointInstance; // ebx
  void *v12; // rdx
  struct IAudioMediaType *v13; // rax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  struct IAudioMediaType *v18; // rax
  struct IUnknown *v20; // [rsp+20h] [rbp-60h]
  __int64 v21; // [rsp+30h] [rbp-50h] BYREF
  struct IAudioMediaType *v22; // [rsp+38h] [rbp-48h] BYREF
  __int64 v23; // [rsp+40h] [rbp-40h] BYREF
  int v24[2]; // [rsp+48h] [rbp-38h] BYREF
  struct IAudioProcessingObject *v25; // [rsp+50h] [rbp-30h] BYREF
  struct BRIDGE_STREAM_DESCRIPTOR *v26; // [rsp+58h] [rbp-28h] BYREF
  CEndpointInstance **v27; // [rsp+60h] [rbp-20h] BYREF
  IAudioEndpointRT v28; // [rsp+68h] [rbp-18h] BYREF
  char v29; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  unsigned int v31; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v32; // [rsp+B8h] [rbp+38h] BYREF
  __int64 (__fastcall ***v33)(_QWORD, GUID *, __int64 *); // [rsp+C0h] [rbp+40h] BYREF

  v9 = *(_QWORD *)a2;
  v23 = 0LL;
  (*(void (__fastcall **)(struct IDeviceGraphObjectCache *, __int64 *))(v9 + 72))(a2, &v23);
  v22 = 0LL;
  v27 = (CEndpointInstance **)&v22;
  v28.lpVtbl = 0LL;
  v29 = 1;
  v10 = a5;
  BridgeSourceEndpointInstance = CEndpointInstance::CreateBridgeSourceEndpointInstance(
                                   a2,
                                   *((_QWORD *)a3 + 3),
                                   this[6],
                                   a5,
                                   v20,
                                   (struct IUnknown *)&v28);
  wil::details::out_param_t<std::unique_ptr<CEndpointInstance>>::~out_param_t<std::unique_ptr<CEndpointInstance>>((__int64)&v27);
  if ( (BridgeSourceEndpointInstance & 0x80000000) == 0 )
  {
    v13 = this[6];
    v25 = a4;
    v31 = v10;
    *(_QWORD *)v24 = v13;
    v26 = a3;
    v32 = 0LL;
    v14 = Microsoft::WRL::Details::MakeAndInitialize<CBridgeToApoAuxInput,IBridgeSourceEndpointConsumer,IDeviceGraphObjectCache * &,BRIDGE_STREAM_DESCRIPTOR * &,IAudioProcessingObject * &,IAudioMediaType * &,unsigned int &>(
            &v32,
            v12,
            &v26,
            &v25,
            (struct IAudioMediaType **)v24,
            &v31);
    BridgeSourceEndpointInstance = v14;
    if ( v14 >= 0 )
    {
      v33 = 0LL;
      v15 = (*(__int64 (__fastcall **)(struct IAudioMediaTypeVtbl *, GUID *, _QWORD))v22->lpVtbl->QueryInterface)(
              v22->lpVtbl,
              &GUID_30a99515_1527_4451_af9f_00c5f0234daf,
              &v33);
      BridgeSourceEndpointInstance = v15;
      if ( v15 >= 0 )
      {
        v21 = 0LL;
        v16 = (**v33)(v33, &GUID_ed9309d0_76d3_430a_a5b4_6ee21020fca5, &v21);
        BridgeSourceEndpointInstance = v16;
        if ( v16 >= 0 )
        {
          v16 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 24LL))(v21, v32);
          BridgeSourceEndpointInstance = v16;
          if ( v16 >= 0 )
          {
            v18 = v22;
            v22 = 0LL;
            this[4] = v18;
            ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v21);
            ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v33);
            ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v32);
            BridgeSourceEndpointInstance = 0;
            goto LABEL_15;
          }
          v17 = 905LL;
        }
        else
        {
          v17 = 902LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v17,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processnode.cpp",
          (const char *)(unsigned int)v16);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v21);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          899LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processnode.cpp",
          (const char *)(unsigned int)v15);
      }
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v33);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        189LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoendpoint.cpp",
        (const char *)(unsigned int)v14);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        896LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processnode.cpp",
        (const char *)BridgeSourceEndpointInstance);
    }
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v32);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      892LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processnode.cpp",
      (const char *)BridgeSourceEndpointInstance);
  }
LABEL_15:
  std::unique_ptr<CEndpointInstance>::~unique_ptr<CEndpointInstance>((CEndpointInstance **)&v22);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v23);
  return BridgeSourceEndpointInstance;
}
