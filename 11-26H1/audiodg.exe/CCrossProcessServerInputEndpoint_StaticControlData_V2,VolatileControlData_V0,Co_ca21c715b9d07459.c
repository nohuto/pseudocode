/*
 * XREFs of ??2?$CCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@SAPEAX_K@Z
 * Callers:
 *     ??$CreateCrossProcessEndpointInstance@VCCrossProcessServerInputEndpoint@@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@YAJU_GUID@@AEBU0@PEAPEAX@Z
 *     ??$CreateCrossProcessEndpointInstance@VCCrossProcessServerOutputEndpoint@@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@YAJU_GUID@@AEBU0@PEAPEAX@Z
 *     ??$CreateCrossProcessEndpointInstance@VCDspCrossProcessServerInputEndpoint@@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@YAJU_GUID@@AEBU0@PEAPEAX@Z
 *     ??$CreateCrossProcessEndpointInstance@VCDspCrossProcessServerOutputEndpoint@@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@YAJU_GUID@@AEBU0@PEAPEAX@Z
 *     ??$CreateSpatialCrossProcessEndpointInstance@VCDspSpatialCrossProcessServerInputEndpoint@@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@YAJU_GUID@@AEBU0@PEAPEAX@Z
 *     ??$CreateSpatialCrossProcessEndpointInstance@VCDspSpatialCrossProcessServerInputEndpoint@@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@YAJU_GUID@@AEBU0@PEAPEAX@Z
 *     ??$CreateSpatialCrossProcessEndpointInstance@VCSpatialCrossProcessServerInputEndpoint@@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@YAJU_GUID@@AEBU0@PEAPEAX@Z
 *     ??$CreateSpatialCrossProcessEndpointInstance@VCSpatialCrossProcessServerInputEndpoint@@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@YAJU_GUID@@AEBU0@PEAPEAX@Z
 * Callees:
 *     ?AERTAllocate@@YAPEAX_KPEAX@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 */

PVOID __fastcall CCrossProcessServerInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::operator new(
        unsigned __int64 BlockSize)
{
  void *v2; // rax
  __int64 v3; // r8

  v2 = (void *)AERTGetDLLRTHeap();
  return AERTAllocate(BlockSize, v2, v3);
}
