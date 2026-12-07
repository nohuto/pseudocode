/*
 * XREFs of ??0?$CCrossProcessInputEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@QEAA@PEAV?$CCrossProcessBaseEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@@Z
 * Callers:
 *     ??0?$CComObject@V?$CCrossProcessServerInputEndpoint@UStaticControlData_V0@@UVolatileControlData_V0@@UControlData_V0@@@@@ATL@@QEAA@PEAX@Z
 *     ??0?$CComObject@V?$CCrossProcessServerInputEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@@ATL@@QEAA@PEAX@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CCrossProcessInputEndpoint<StaticControlData_V1,VolatileControlData_V0,ControlData_V1>::CCrossProcessInputEndpoint<StaticControlData_V1,VolatileControlData_V0,ControlData_V1>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *result; // rax

  a1[2] = 3LL;
  *a1 = &CCrossProcessInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::`vftable';
  result = a1;
  a1[1] = a2;
  return result;
}
