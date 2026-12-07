/*
 * XREFs of ??1?$CCrossProcessClientOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAA@XZ
 * Callers:
 *     ??1?$CComObject@V?$CCrossProcessClientOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@UEAA@XZ
 * Callees:
 *     ??1?$CCrossProcessBaseClientEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAA@XZ
 *     ??1CComSafeDeleteCriticalSection@ATL@@QEAA@XZ
 */

void __fastcall CCrossProcessClientOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::~CCrossProcessClientOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>(
        __int64 a1)
{
  CCrossProcessBaseClientEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::~CCrossProcessBaseClientEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>(a1);
  ATL::CComSafeDeleteCriticalSection::~CComSafeDeleteCriticalSection((ATL::CComSafeDeleteCriticalSection *)(a1 + 528));
}
