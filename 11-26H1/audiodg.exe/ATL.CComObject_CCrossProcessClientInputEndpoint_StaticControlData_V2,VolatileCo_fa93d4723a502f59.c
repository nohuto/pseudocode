/*
 * XREFs of ??1?$CComObject@V?$CCrossProcessClientInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@UEAA@XZ
 * Callers:
 *     ??_E?$CComObject@V?$CCrossProcessClientInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CCrossProcessClientInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ATL::CComObject<CCrossProcessClientInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::~CComObject<CCrossProcessClientInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 512) = -1073741823;
  *(_QWORD *)a1 = &ATL::CComObject<CCrossProcessClientInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `IAudioEndpoint'};
  *(_QWORD *)(a1 + 8) = &ATL::CComObject<CCrossProcessClientInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `IAudioEndpointRT'};
  *(_QWORD *)(a1 + 424) = &ATL::CComObject<CCrossProcessClientInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `IAudioCrossProcessClientEndpoint'};
  *(_QWORD *)(a1 + 432) = &ATL::CComObject<CCrossProcessClientInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `IAudioClock'};
  *(_QWORD *)(a1 + 440) = &ATL::CComObject<CCrossProcessClientInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `IAudioClock2'};
  *(_QWORD *)(a1 + 472) = &ATL::CComObject<CCrossProcessClientInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `CCrossProcessInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>'};
  *(_QWORD *)(a1 + 496) = &ATL::CComObject<CCrossProcessClientInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `CCrossProcessControl<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>'};
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  CCrossProcessClientInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::~CCrossProcessClientInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>(a1);
}
