/*
 * XREFs of ??1?$CComObject@V?$CDspCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@UEAA@XZ
 * Callers:
 *     ??_E?$CComObject@V?$CDspCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CDspCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ATL::CComObject<CDspCrossProcessServerInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::~CComObject<CDspCrossProcessServerInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 512) = -1073741823;
  *(_QWORD *)a1 = &ATL::CComObject<CDspCrossProcessServerInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `IAudioEndpoint'};
  *(_QWORD *)(a1 + 8) = &ATL::CComObject<CDspCrossProcessServerInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `IAudioEndpointRT'};
  *(_QWORD *)(a1 + 424) = &ATL::CComObject<CDspCrossProcessServerInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `IAudioCrossProcessServerEndpoint'};
  *(_QWORD *)(a1 + 432) = &CDspCrossProcessServerInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::`vftable'{for `EventHandleReceivedHandler'};
  *(_QWORD *)(a1 + 488) = &ATL::CComObject<CDspCrossProcessServerInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable';
  *(_QWORD *)(a1 + 744) = &ATL::CComObject<CDspCrossProcessServerInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `ICrossProcessMemoryManager2'};
  *(_QWORD *)(a1 + 752) = &ATL::CComObject<CDspCrossProcessServerInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `IDspCrossProcessEndpointWrapper'};
  *(_QWORD *)(a1 + 760) = &ATL::CComObject<CDspCrossProcessServerInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `IAudioPumpDspObject'};
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  CDspCrossProcessServerInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::~CDspCrossProcessServerInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>((_QWORD *)a1);
}
