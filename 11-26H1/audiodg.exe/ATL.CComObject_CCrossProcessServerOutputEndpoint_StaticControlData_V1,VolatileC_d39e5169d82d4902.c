/*
 * XREFs of ?AddRef@?$CComObject@V?$CCrossProcessServerOutputEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@@ATL@@UEAAKXZ
 * Callers:
 *     ?AddRef@?$CComObject@V?$CCrossProcessClientOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@WBLA@EAAKXZ
 *     ?AddRef@?$CComObject@V?$CCrossProcessClientOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@WBLI@EAAKXZ
 *     ?AddRef@?$CComObject@V?$CCrossProcessClientOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@WBNI@EAAKXZ
 *     ?AddRef@?$CComObject@V?$CCrossProcessClientOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@WBPA@EAAKXZ
 *     ?AddRef@?$CComObject@V?$CCrossProcessClientOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@WCAA@EAAKXZ
 *     ?AddRef@?$CComObject@V?$CCrossProcessServerOutputEndpoint@UStaticControlData_V0@@UVolatileControlData_V0@@UControlData_V0@@@@@ATL@@WBKI@EAAKXZ
 *     ?AddRef@?$CComObject@V?$CDspCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@W7EAAKXZ
 *     ?AddRef@?$CComObject@V?$CDspCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@WBOI@EAAKXZ
 *     ?AddRef@?$CComObject@V?$CDspCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@WCHI@EAAKXZ
 *     ?AddRef@?$CComObject@V?$CDspCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@WCIA@EAAKXZ
 *     ?AddRef@?$CComObject@V?$CDspCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@WCII@EAAKXZ
 * Callees:
 *     ?SafeIncrementReferenceMultiThread@ATL@@YAKPECJ@Z
 */

__int64 __fastcall ATL::CComObject<CCrossProcessServerOutputEndpoint<StaticControlData_V1,VolatileControlData_V0,ControlData_V1>>::AddRef(
        __int64 a1)
{
  return ATL::SafeIncrementReferenceMultiThread((volatile int *)(a1 + 520));
}
