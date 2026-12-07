/*
 * XREFs of ?AddRef@?$CComObject@V?$CDspCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@WCOI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$CComObject@V?$CCrossProcessClientInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@UEAAKXZ
 */

__int64 __fastcall ATL::CComObject<CDspCrossProcessServerInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::AddRef(
        __int64 a1)
{
  return ATL::CComObject<CCrossProcessClientInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::AddRef(a1 - 744);
}
