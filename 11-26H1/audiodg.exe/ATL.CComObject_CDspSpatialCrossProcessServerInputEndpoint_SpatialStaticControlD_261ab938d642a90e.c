/*
 * XREFs of ??0?$CComObject@V?$CDspSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@@ATL@@QEAA@PEAX@Z
 * Callers:
 *     ??$CreateSpatialCrossProcessEndpointInstance@VCDspSpatialCrossProcessServerInputEndpoint@@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@YAJU_GUID@@AEBU0@PEAPEAX@Z
 * Callees:
 *     ??0?$CDspSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall ATL::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>>::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>>(
        _QWORD *a1)
{
  CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>(a1);
  *a1 = &ATL::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>>::`vftable'{for `IAudioEndpoint'};
  a1[1] = &ATL::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>>::`vftable'{for `IAudioEndpointRT'};
  a1[2] = &ATL::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>>::`vftable'{for `ISpatialAudioProcessBlockRT'};
  a1[3] = &ATL::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>>::`vftable'{for `ISpatialAudioCrossProcessResourceControl'};
  a1[172] = &ATL::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>>::`vftable'{for `IAudioCrossProcessServerEndpoint'};
  a1[173] = &ATL::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>>::`vftable'{for `ISpatialAudioCrossProcessServerEndpoint'};
  a1[174] = &ATL::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>>::`vftable'{for `EventHandleReceivedHandler'};
  a1[187] = &ATL::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>>::`vftable';
  a1[199] = &ATL::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>>::`vftable'{for `ICrossProcessMemoryManager2'};
  a1[200] = &ATL::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>>::`vftable'{for `IDspCrossProcessEndpointWrapper'};
  a1[201] = &ATL::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>>::`vftable'{for `IAudioPumpDspObject'};
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 8LL))(ATL::_pAtlModule);
  return a1;
}
