/*
 * XREFs of RtlCopyToUser
 * Callers:
 *     ?ConsumerAcquirePresent@FlipManagerObject@@QEAAJIIPEAXPEAPEAVCFlipPropertySet@@@Z
 *     CFlipPropertySetBase::WriteSerializedProperties__lambda_d1ebd8c39279d4c8368868ee71d532dd___
 *     NtBindCompositionSurface
 *     NtCreateCompositionSurfaceHandle
 *     NtDxgkAcquireExclusiveEngineAccess
 *     NtDxgkCheckEngineAccess
 *     NtDxgkGetContextQos
 *     NtDxgkGetProperties
 *     NtDxgkMapProcessDebugBlob
 *     NtFlipObjectConsumerAcquirePresent
 *     NtFlipObjectConsumerBeginProcessPresent
 *     NtFlipObjectConsumerQueryBufferInfo
 *     NtFlipObjectCreate
 *     NtFlipObjectOpen
 *     NtFlipObjectQueryEndpointConnected
 *     NtFlipObjectQueryLostEvent
 *     NtFlipObjectQueryNextMessageToProducer
 *     NtOpenCompositionSurfaceDirtyRegion
 *     NtOpenCompositionSurfaceRealizationInfo
 *     NtOpenCompositionSurfaceSectionInfo
 *     NtQueryCompositionSurfaceBinding
 *     NtQueryCompositionSurfaceFrameRate
 *     NtQueryCompositionSurfaceHDRMetaData
 *     NtQueryCompositionSurfaceRenderingRealization
 *     NtQueryCompositionSurfaceStatistics
 *     NtSetCompositionSurfaceIndependentFlipInfo
 *     NtTokenManagerCreateCompositionTokenHandle
 *     NtTokenManagerCreateFlipObjectReturnTokenHandle
 *     NtTokenManagerCreateFlipObjectTokenHandle
 *     NtTokenManagerGetAnalogExclusiveSurfaceUpdates
 *     NtTokenManagerGetAnalogExclusiveTokenEvent
 *     NtTokenManagerOpenSectionAndEvents
 *     NtValidateCompositionSurfaceHandle
 *     RtlCopyToUser$thunk$8481748130428616498
 * Callees:
 *     ProbeForRead_0
 *     RtlCopyVolatileMemory
 */

volatile void *__fastcall RtlCopyToUser(volatile void *Destination, volatile void *Source, size_t Length)
{
  volatile void *result; // rax

  result = 0LL;
  if ( Length )
  {
    ProbeForRead_0(Destination, Length, 1u);
    return RtlCopyVolatileMemory(Destination, Source, Length);
  }
  return result;
}
