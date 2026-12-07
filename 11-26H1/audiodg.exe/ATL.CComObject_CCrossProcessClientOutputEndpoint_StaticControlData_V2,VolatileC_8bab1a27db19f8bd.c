/*
 * XREFs of ??0?$CComObject@V?$CCrossProcessClientOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@QEAA@PEAX@Z
 * Callers:
 *     ??$CreateCrossProcessEndpointInstance@VCCrossProcessClientOutputEndpoint@@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@YAJU_GUID@@AEBU0@PEAPEAX@Z
 * Callees:
 *     ??0?$CCrossProcessBaseClientEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CComObject<CCrossProcessClientOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::CComObject<CCrossProcessClientOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 520) = 0;
  *(_OWORD *)(a1 + 528) = 0LL;
  *(_OWORD *)(a1 + 544) = 0LL;
  *(_QWORD *)(a1 + 560) = 0LL;
  *(_BYTE *)(a1 + 568) = 0;
  CCrossProcessBaseClientEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::CCrossProcessBaseClientEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>((_QWORD *)a1);
  *(_QWORD *)(a1 + 480) = a1;
  *(_QWORD *)(a1 + 488) = 3LL;
  *(_QWORD *)(a1 + 504) = a1;
  *(_QWORD *)(a1 + 576) = 0LL;
  *(_QWORD *)a1 = &ATL::CComObject<CCrossProcessClientOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `IAudioEndpoint'};
  *(_QWORD *)(a1 + 8) = &ATL::CComObject<CCrossProcessClientOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `IAudioEndpointRT'};
  *(_QWORD *)(a1 + 424) = &ATL::CComObject<CCrossProcessClientOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `IAudioCrossProcessClientEndpoint'};
  *(_QWORD *)(a1 + 432) = &ATL::CComObject<CCrossProcessClientOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `IAudioClock'};
  *(_QWORD *)(a1 + 440) = &ATL::CComObject<CCrossProcessClientOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `IAudioClock2'};
  *(_QWORD *)(a1 + 472) = &ATL::CComObject<CCrossProcessClientOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `CCrossProcessOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>'};
  *(_QWORD *)(a1 + 496) = &ATL::CComObject<CCrossProcessClientOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `CCrossProcessControl<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>'};
  *(_QWORD *)(a1 + 512) = &ATL::CComObject<CCrossProcessClientOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `IAudioCrossProcessClientEndpointInternal'};
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 8LL))(ATL::_pAtlModule);
  return a1;
}
