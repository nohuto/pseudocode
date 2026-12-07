/*
 * XREFs of ??0?$CCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@QEAA@XZ
 * Callers:
 *     ??0?$CComObject@V?$CCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@QEAA@PEAX@Z
 *     ??0?$CDspCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@QEAA@XZ
 * Callees:
 *     ??0?$CCrossProcessBaseServerEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@QEAA@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 *     ??0CFadeWindowLUT@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCrossProcessServerInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::CCrossProcessServerInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 512) = 0;
  *(_OWORD *)(a1 + 520) = 0LL;
  *(_OWORD *)(a1 + 536) = 0LL;
  *(_QWORD *)(a1 + 552) = 0LL;
  *(_BYTE *)(a1 + 560) = 0;
  CCrossProcessBaseServerEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::CCrossProcessBaseServerEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>(
    a1,
    0);
  *(_QWORD *)(a1 + 488) = &CCrossProcessInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::`vftable';
  *(_QWORD *)(a1 + 504) = 3LL;
  *(_QWORD *)(a1 + 496) = a1;
  *(_DWORD *)(a1 + 568) = 0;
  *(_BYTE *)(a1 + 572) = 0;
  *(_DWORD *)(a1 + 576) = 0;
  CFadeWindowLUT::CFadeWindowLUT((CFadeWindowLUT *)(a1 + 580));
  *(_QWORD *)(a1 + 736) = 0LL;
  return a1;
}
