/*
 * XREFs of ??0?$CComObject@V?$CDspCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@QEAA@PEAX@Z
 * Callers:
 *     ??$CreateCrossProcessEndpointInstance@VCDspCrossProcessServerOutputEndpoint@@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@YAJU_GUID@@AEBU0@PEAPEAX@Z
 * Callees:
 *     ??0?$CDspCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall ATL::CComObject<CDspCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::CComObject<CDspCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>(
        _QWORD *a1)
{
  CDspCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::CDspCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>(a1);
  *a1 = &ATL::CComObject<CDspCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `IAudioEndpoint'};
  a1[1] = &ATL::CComObject<CDspCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `IAudioEndpointRT'};
  a1[53] = &ATL::CComObject<CDspCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `IAudioCrossProcessServerEndpoint'};
  a1[54] = &ATL::CComObject<CDspCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `EventHandleReceivedHandler'};
  a1[61] = &ATL::CComObject<CDspCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `CCrossProcessOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>'};
  a1[64] = &ATL::CComObject<CDspCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `ICPAudioHistoryWriter'};
  a1[79] = &ATL::CComObject<CDspCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `ICrossProcessMemoryManager2'};
  a1[80] = &ATL::CComObject<CDspCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `IDspCrossProcessEndpointWrapper'};
  a1[81] = &ATL::CComObject<CDspCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `IAudioPumpDspObject'};
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 8LL))(ATL::_pAtlModule);
  return a1;
}
