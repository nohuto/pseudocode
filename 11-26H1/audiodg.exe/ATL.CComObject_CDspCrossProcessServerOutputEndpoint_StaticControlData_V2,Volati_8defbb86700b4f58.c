/*
 * XREFs of ?QueryInterface@?$CComObject@V?$CDspCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$CComObject@V?$CDspCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComObject@V?$CDspCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@WBKI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComObject@V?$CDspCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@WBOI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComObject@V?$CDspCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@WCAA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComObject@V?$CDspCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@WCHI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComObject@V?$CDspCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@WCIA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComObject@V?$CDspCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@WCII@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall ATL::CComObject<CDspCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::QueryInterface(
        char *a1,
        const struct _GUID *a2,
        char **a3)
{
  return ATL::AtlInternalQueryInterface(
           a1,
           (const struct ATL::_ATL_INTMAP_ENTRY *)&`CDspCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::_GetEntries'::`2'::_entries,
           a2,
           a3);
}
