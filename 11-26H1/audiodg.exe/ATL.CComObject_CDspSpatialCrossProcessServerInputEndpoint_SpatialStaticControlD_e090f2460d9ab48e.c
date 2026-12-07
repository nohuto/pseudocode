/*
 * XREFs of ??0?$CComObject@V?$CDspSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@@ATL@@QEAA@PEAX@Z
 * Callers:
 *     ??$CreateSpatialCrossProcessEndpointInstance@VCDspSpatialCrossProcessServerInputEndpoint@@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@YAJU_GUID@@AEBU0@PEAPEAX@Z
 * Callees:
 *     ??0?$CDspSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall ATL::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>>::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>>(
        _QWORD *a1)
{
  CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>(a1);
  *a1 = &ATL::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>>::`vftable'{for `IAudioEndpoint'};
  a1[1] = &ATL::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>>::`vftable'{for `IAudioEndpointRT'};
  a1[2] = &ATL::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>>::`vftable'{for `ISpatialAudioProcessBlockRT'};
  a1[3] = &ATL::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>>::`vftable'{for `ISpatialAudioCrossProcessResourceControl'};
  a1[168] = &ATL::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>>::`vftable'{for `IAudioCrossProcessServerEndpoint'};
  a1[169] = &ATL::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>>::`vftable'{for `ISpatialAudioCrossProcessServerEndpoint'};
  a1[170] = &ATL::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>>::`vftable'{for `EventHandleReceivedHandler'};
  a1[183] = &ATL::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>>::`vftable';
  a1[195] = &ATL::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>>::`vftable'{for `ICrossProcessMemoryManager2'};
  a1[196] = &ATL::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>>::`vftable'{for `IDspCrossProcessEndpointWrapper'};
  a1[197] = &ATL::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>>::`vftable'{for `IAudioPumpDspObject'};
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 8LL))(ATL::_pAtlModule);
  return a1;
}
