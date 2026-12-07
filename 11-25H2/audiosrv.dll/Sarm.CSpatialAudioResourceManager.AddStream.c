/*
 * XREFs of ?AddStream@CSpatialAudioResourceManager@Sarm@@AEAAJPEAUIAudioStreamInfo@@KPEBU_GUID@@PEBUSPATIAL_STREAM_PROPERTIES@@PEAVCEndpointResourcePool@2@@Z
 * Callers:
 *     ?OnStreamConnectedToSaDevice@CSpatialAudioResourceManager@Sarm@@UEAAJPEAUIAudioStreamInfo@@KPEBU_GUID@@PEBUSPATIAL_STREAM_PROPERTIES@@@Z
 * Callees:
 *     ?Add@?$InterfaceMap@UIAudioStreamInfo@@VCStreamResource@Sarm@@@util@@QEAAPEAVCStreamResource@Sarm@@PEAUIAudioStreamInfo@@PEAPEAU__POSITION@@@Z
 *     ?Initialize@CStreamResource@Sarm@@QEAAJPEAUIAudioStreamInfo@@KPEBU_GUID@@PEAU__POSITION@@PEBUSPATIAL_STREAM_PROPERTIES@@PEAVCEndpointResourcePool@2@@Z
 *     ?Reclaim@CStreamResource@Sarm@@QEAAXXZ
 *     ?RegisterForApplicationPolicyChanges@CSpatialAudioResourceManager@Sarm@@AEAAJPEAVCStreamResource@2@@Z
 *     ?RemoveAtPos@?$CAtlMap@PEAUIAudioStreamInfo@@VCStreamResource@Sarm@@V?$CElementTraits@PEAUIAudioStreamInfo@@@ATL@@V?$CElementTraits@VCStreamResource@Sarm@@@5@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SarmTraceLoggingTracer@@YAXPEBDI@Z
 */

__int64 __fastcall Sarm::CSpatialAudioResourceManager::AddStream(
        Sarm::CSpatialAudioResourceManager *this,
        struct IAudioStreamInfo *a2,
        int a3,
        const struct _GUID *a4,
        const struct SPATIAL_STREAM_PROPERTIES *a5,
        struct Sarm::CEndpointResourcePool *a6)
{
  Sarm::CStreamResource *v10; // rdi
  int v11; // ebx
  __int64 v12; // rdx
  struct __POSITION *v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct __POSITION *v19; // [rsp+70h] [rbp+8h] BYREF

  SarmTraceLoggingTracer("Sarm::CSpatialAudioResourceManager::AddStream", 104);
  v19 = 0LL;
  v10 = (Sarm::CStreamResource *)util::InterfaceMap<IAudioStreamInfo,Sarm::CStreamResource>::Add(
                                   (__int64)this + 192,
                                   (void (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
                                   (__int64 *)&v19);
  if ( !v10 )
  {
    v11 = -2147024882;
    v12 = 108LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
  v14 = v19;
  v11 = Sarm::CStreamResource::Initialize(v10, a2, a3, a4, v19, a5, a6);
  if ( v11 < 0 )
  {
    v12 = 110LL;
    goto LABEL_3;
  }
  v11 = Sarm::CSpatialAudioResourceManager::RegisterForApplicationPolicyChanges(this, v10);
  if ( v11 < 0 )
  {
    Sarm::CStreamResource::Reclaim(v10, v15, v16, v17);
    if ( v14 )
    {
      ATL::CAtlMap<IAudioStreamInfo *,Sarm::CStreamResource,ATL::CElementTraits<IAudioStreamInfo *>,ATL::CElementTraits<Sarm::CStreamResource>>::RemoveAtPos(
        (__int64)this + 192,
        (__int64)v14);
    }
    v12 = 117LL;
    goto LABEL_3;
  }
  return 0LL;
}
