/*
 * XREFs of ??1CSpatialCrossProcessBaseEndpoint@@UEAA@XZ
 * Callers:
 *     ??1CSpatialCrossProcessClientEndpoint@@UEAA@XZ
 *     ??1CSpatialCrossProcessServerEndpoint@@UEAA@XZ
 *     ??_GCSpatialCrossProcessBaseEndpoint@@UEAAPEAXI@Z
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

void __fastcall CSpatialCrossProcessBaseEndpoint::~CSpatialCrossProcessBaseEndpoint(
        CSpatialCrossProcessBaseEndpoint *this)
{
  struct IUnknown *v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // r8
  void *v5; // rcx
  SpatialBlock *v6; // rcx
  __int64 v7; // rdx
  std::_Ref_count_base *v8; // rcx

  *(_QWORD *)this = &CSpatialCrossProcessBaseEndpoint::`vftable'{for `IAudioEndpoint'};
  *((_QWORD *)this + 1) = &CSpatialCrossProcessBaseEndpoint::`vftable'{for `IAudioEndpointRT'};
  *((_QWORD *)this + 2) = &CSpatialCrossProcessBaseEndpoint::`vftable'{for `ISpatialAudioProcessBlockRT'};
  *((_QWORD *)this + 3) = &CSpatialCrossProcessBaseEndpoint::`vftable'{for `ISpatialAudioCrossProcessResourceControl'};
  v2 = (struct IUnknown *)((char *)this + 776);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((struct IUnknown *)this + 97);
  v5 = (void *)*((_QWORD *)this + 14);
  if ( v5 )
  {
    AERTDestroyZoneHeap(v5, v3, v4);
    *((_QWORD *)this + 14) = 0LL;
  }
  wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset((__int64 *)this + 11);
  v6 = (SpatialBlock *)*((_QWORD *)this + 164);
  if ( v6 )
  {
    SpatialBlock::`scalar deleting destructor'(v6);
  }
  *((_QWORD *)this + 164) = 0LL;
  wistd::unique_ptr<HandleSendReceiveServer,wistd::default_delete<HandleSendReceiveServer>>::reset(
    (__int64 (__fastcall ****)(_QWORD, __int64))this + 162,
    0LL);
  CSpatialCrossProcessEndpointTraceLogger::~CSpatialCrossProcessEndpointTraceLogger(
    (CSpatialCrossProcessBaseEndpoint *)((char *)this + 784),
    v7);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v2);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
  v8 = (std::_Ref_count_base *)*((_QWORD *)this + 91);
  if ( v8 )
  {
    std::_Ref_count_base::_Decref(v8);
  }
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this + 11);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
}
