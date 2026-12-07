/*
 * XREFs of ??0?$CDspSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@QEAA@XZ
 * Callers:
 *     ??0?$CComObject@V?$CDspSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@@ATL@@QEAA@PEAX@Z
 * Callees:
 *     ??0?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@QEAA@XZ
 */

_QWORD *__fastcall CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>(
        _QWORD *a1)
{
  CSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::CSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>((__int64)a1);
  a1[198] = 0LL;
  a1[199] = 0LL;
  *a1 = &CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::`vftable'{for `IAudioEndpoint'};
  a1[1] = &CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::`vftable'{for `IAudioEndpointRT'};
  a1[2] = &CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::`vftable'{for `ISpatialAudioProcessBlockRT'};
  a1[3] = &CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::`vftable'{for `ISpatialAudioCrossProcessResourceControl'};
  a1[168] = &CSpatialCrossProcessServerEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::`vftable'{for `IAudioCrossProcessServerEndpoint'};
  a1[169] = &CSpatialCrossProcessServerEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::`vftable'{for `ISpatialAudioCrossProcessServerEndpoint'};
  a1[170] = &ATL::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>>::`vftable'{for `EventHandleReceivedHandler'};
  a1[183] = &CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::`vftable';
  a1[195] = &CDspCrossProcessServerInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::`vftable'{for `ICrossProcessMemoryManager2'};
  a1[196] = &CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::`vftable'{for `IDspCrossProcessEndpointWrapper'};
  a1[197] = &CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::`vftable'{for `IAudioPumpDspObject'};
  return a1;
}
