/*
 * XREFs of ??0?$CCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@QEAA@XZ
 * Callers:
 *     ??0?$CComObject@V?$CCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@QEAA@PEAX@Z
 *     ??0?$CDspCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@QEAA@XZ
 * Callees:
 *     ??0?$CCrossProcessBaseServerEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@QEAA@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 */

__int64 __fastcall CCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::CCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 520) = 0;
  *(_OWORD *)(a1 + 528) = 0LL;
  *(_OWORD *)(a1 + 544) = 0LL;
  *(_QWORD *)(a1 + 560) = 0LL;
  *(_BYTE *)(a1 + 568) = 0;
  CCrossProcessBaseServerEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::CCrossProcessBaseServerEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>(
    a1,
    1);
  *(_QWORD *)(a1 + 488) = &CCrossProcessInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::`vftable';
  *(_QWORD *)(a1 + 496) = a1;
  *(_QWORD *)(a1 + 504) = 3LL;
  *(_DWORD *)(a1 + 576) = 0;
  *(_QWORD *)(a1 + 624) = 0LL;
  return a1;
}
