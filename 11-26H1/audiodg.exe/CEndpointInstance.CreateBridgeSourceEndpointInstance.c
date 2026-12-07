/*
 * XREFs of ?CreateBridgeSourceEndpointInstance@CEndpointInstance@@SAJPEAUIDeviceGraphObjectCache@@_JPEAUIAudioMediaType@@IPEAUIUnknown@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateBridgeToApo@CBridgeToAPOProcessNode@@QEAAJPEAUIDeviceGraphObjectCache@@PEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIAudioProcessingObject@@I@Z
 *     ?CreateStreamInstance@CBridgeSourceProcessNode@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIDeviceGraphObjectCache@@_JIPEAUIUnknown@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCBridgeSourceEndpoint@@UIAudioEndpointRT@@AEAPEAUIDeviceGraphObjectCache@@AEA_JAEAPEAUIAudioMediaType@@AEAIAEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIAudioEndpointRT@@AEAPEAUIDeviceGraphObjectCache@@AEA_JAEAPEAUIAudioMediaType@@AEAIAEAPEAUIUnknown@@@Z
 *     ??0CEndpointInstance@@IEAA@PEAUIAudioEndpointRT@@_J@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?reset@?$com_ptr_t@U?$IVector@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEndpointInstance::CreateBridgeSourceEndpointInstance(
        struct IDeviceGraphObjectCache *a1,
        __int64 a2,
        struct IAudioMediaType *a3,
        int a4,
        struct IUnknown *a5,
        struct IUnknown *a6)
{
  struct IUnknown *v10; // r15
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  struct IAudioMediaType *v14; // rax
  CEndpointInstance *v15; // rax
  CBridgeSourceEndpoint *v17; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+30h]
  struct IAudioMediaType *v19; // [rsp+70h] [rbp+38h] BYREF
  __int64 v20; // [rsp+78h] [rbp+40h] BYREF
  struct IDeviceGraphObjectCache *v21; // [rsp+80h] [rbp+48h] BYREF
  int v22; // [rsp+88h] [rbp+50h] BYREF

  v10 = a6;
  a6->lpVtbl = 0LL;
  a6 = 0LL;
  wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset((__int64 *)&a6);
  v22 = a4;
  v19 = a3;
  v20 = a2;
  v21 = a1;
  a6 = 0LL;
  v11 = Microsoft::WRL::Details::MakeAndInitialize<CBridgeSourceEndpoint,IAudioEndpointRT,IDeviceGraphObjectCache * &,__int64 &,IAudioMediaType * &,unsigned int &,IUnknown * &>(
          &a6,
          &v21,
          &v20,
          &v19,
          (unsigned int *)&v22,
          v17);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      148LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\bridgesourceendpoint.cpp",
      (const char *)(unsigned int)v11);
    v13 = 715LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
      (const char *)v12);
    goto LABEL_9;
  }
  v14 = (struct IAudioMediaType *)operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v14;
  if ( !v14 )
  {
    v10->lpVtbl = 0LL;
    goto LABEL_7;
  }
  v15 = CEndpointInstance::CEndpointInstance((CEndpointInstance *)v14, a6, 0LL);
  v10->lpVtbl = (IUnknownVtbl *)v15;
  if ( !v15 )
  {
LABEL_7:
    v12 = -2147024882;
    v13 = 719LL;
    goto LABEL_8;
  }
  v12 = 0;
LABEL_9:
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&a6);
  return v12;
}
