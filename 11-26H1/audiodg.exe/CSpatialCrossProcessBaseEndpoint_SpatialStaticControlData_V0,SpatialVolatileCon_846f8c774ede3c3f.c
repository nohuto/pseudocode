/*
 * XREFs of ??1?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAA@XZ
 * Callers:
 *     ??1?$CSpatialCrossProcessServerEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAA@XZ
 *     ??_E?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1CSpatialCrossProcessEndpointTraceLogger@@UEAA@XZ
 *     ??_GSpatialBlock@@QEAAPEAXI@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AERTDestroyZoneHeap@@YAXPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$com_ptr_t@U?$IVector@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@VHandleSendReceiveServer@@U?$default_delete@VHandleSendReceiveServer@@@wistd@@@wistd@@QEAAXPEAVHandleSendReceiveServer@@@Z
 */

void __fastcall CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::~CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>(
        __int64 a1)
{
  __int64 *v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // r8
  void *v5; // rcx
  SpatialBlock *v6; // rcx
  __int64 v7; // rdx
  std::_Ref_count_base *v8; // rcx

  *(_QWORD *)a1 = &CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::`vftable'{for `IAudioEndpoint'};
  *(_QWORD *)(a1 + 8) = &CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::`vftable'{for `IAudioEndpointRT'};
  *(_QWORD *)(a1 + 16) = &CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::`vftable'{for `ISpatialAudioProcessBlockRT'};
  *(_QWORD *)(a1 + 24) = &CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::`vftable'{for `ISpatialAudioCrossProcessResourceControl'};
  v2 = (__int64 *)(a1 + 784);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(a1 + 784));
  v5 = *(void **)(a1 + 112);
  if ( v5 )
  {
    AERTDestroyZoneHeap(v5, v3, v4);
    *(_QWORD *)(a1 + 112) = 0LL;
  }
  wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset((__int64 *)(a1 + 88));
  v6 = *(SpatialBlock **)(a1 + 1320);
  if ( v6 )
  {
    SpatialBlock::`scalar deleting destructor'(v6);
  }
  *(_QWORD *)(a1 + 1320) = 0LL;
  wistd::unique_ptr<HandleSendReceiveServer,wistd::default_delete<HandleSendReceiveServer>>::reset(
    (__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 1304),
    0LL);
  CSpatialCrossProcessEndpointTraceLogger::~CSpatialCrossProcessEndpointTraceLogger(
    (CSpatialCrossProcessEndpointTraceLogger *)(a1 + 792),
    v7);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v2);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 744));
  v8 = *(std::_Ref_count_base **)(a1 + 736);
  if ( v8 )
  {
    std::_Ref_count_base::_Decref(v8);
  }
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)(a1 + 88));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
}
