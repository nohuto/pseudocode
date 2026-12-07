/*
 * XREFs of ??0?$CDspCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@QEAA@XZ
 * Callers:
 *     ??0?$CComObject@V?$CDspCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@QEAA@PEAX@Z
 * Callees:
 *     ??0?$CCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@QEAA@XZ
 */

_QWORD *__fastcall CDspCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::CDspCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>(
        _QWORD *a1)
{
  CCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::CCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>((__int64)a1);
  a1[82] = 0LL;
  a1[83] = 0LL;
  *a1 = &CDspCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::`vftable'{for `IAudioEndpoint'};
  a1[1] = &CCrossProcessBaseServerEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::`vftable'{for `IAudioEndpointRT'};
  a1[53] = &CDspCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::`vftable'{for `IAudioCrossProcessServerEndpoint'};
  a1[54] = &ATL::CComObject<CDspCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `EventHandleReceivedHandler'};
  a1[61] = &CDspCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::`vftable'{for `CCrossProcessOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>'};
  a1[64] = &CDspCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::`vftable'{for `ICPAudioHistoryWriter'};
  a1[79] = &CDspCrossProcessServerInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::`vftable'{for `ICrossProcessMemoryManager2'};
  a1[80] = &CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::`vftable'{for `IDspCrossProcessEndpointWrapper'};
  a1[81] = &CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::`vftable'{for `IAudioPumpDspObject'};
  return a1;
}
