/*
 * XREFs of RtlCopyFromUser
 * Callers:
 *     ??$CreateFlipPropertySetWorker@VCFlipConsumerMessage@@@@YAJIPEAUFlipPropertyItem@@_NPEAPEAVCFlipConsumerMessage@@@Z
 *     ??$CreateFlipPropertySetWorker@VCFlipPropertySet@@@@YAJIPEAUFlipPropertyItem@@_NPEAPEAVCFlipPropertySet@@@Z
 *     ?CapturePresentMultiPlaneOverlayArgs2@@YAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY2@@PEAU1@PEAPEAU_D3DKMT_MULTIPLANE_OVERLAY2@@PEAPEAUtagRECT@@@Z
 *     ?CapturePresentMultiPlaneOverlayArgs@@YAJPEBUD3DKMT_PRESENT_MULTIPLANE_OVERLAY@@PEAU1@PEAPEAUD3DKMT_MULTIPLANE_OVERLAY@@PEAPEAUtagRECT@@@Z
 *     DxgkPresentMultiPlaneOverlay3
 *     NtBindCompositionSurface
 *     NtConfirmCompositionSurfaceIndependentFlipEntry
 *     NtDxgkAcquireExclusiveEngineAccess
 *     NtDxgkCheckEngineAccess
 *     NtDxgkGetContextQos
 *     NtDxgkMapProcessDebugBlob
 *     NtDxgkSetContextQosOverride
 *     NtDxgkUnmapProcessDebugBlob
 *     NtFlipObjectAddContent
 *     NtFlipObjectAddPoolBuffer
 *     NtFlipObjectConsumerAdjustUsageReference
 *     NtFlipObjectConsumerQueryBufferInfo
 *     NtFlipObjectPresentCancel
 *     NtFlipObjectQueryBufferAvailableEvent
 *     NtFlipObjectRemoveContent
 *     NtFlipObjectRemovePoolBuffer
 *     NtFlipObjectSetContent
 *     NtNotifyPresentToCompositionSurface
 *     NtOpenCompositionSurfaceDirtyRegion
 *     NtOpenCompositionSurfaceRealizationInfo
 *     NtOpenCompositionSurfaceSectionInfo
 *     NtQueryCompositionSurfaceBinding
 *     NtQueryCompositionSurfaceHDRMetaData
 *     NtSetCompositionSurfaceBufferUsage
 *     NtSetCompositionSurfaceDirectFlipState
 *     NtSetCompositionSurfaceFlipAwayFence
 *     NtSetCompositionSurfaceIndependentFlipInfo
 *     NtSetCompositionSurfaceStatistics
 *     NtTokenManagerCreateCompositionTokenHandle
 *     NtTokenManagerCreateFlipObjectReturnTokenHandle
 *     NtTokenManagerCreateFlipObjectTokenHandle
 *     NtTokenManagerThread
 *     RtlCopyFromUser$thunk$11487580757436585079
 * Callees:
 *     ProbeForRead_0
 *     RtlCopyVolatileMemory
 */

__int64 (*__fastcall RtlCopyFromUser(volatile void *Destination, volatile void *Source, size_t Length))(void)
{
  __int64 (*result)(void); // rax

  result = _uma_functions;
  if ( _uma_functions )
  {
    return (__int64 (*)(void))_uma_functions();
  }
  if ( Length )
  {
    ProbeForRead_0(Source, Length, 1u);
    return (__int64 (*)(void))RtlCopyVolatileMemory(Destination, Source, Length);
  }
  return result;
}
