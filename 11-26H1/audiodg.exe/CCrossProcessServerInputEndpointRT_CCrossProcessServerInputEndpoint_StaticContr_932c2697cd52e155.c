/*
 * XREFs of ??0?$CCrossProcessServerInputEndpointRT@V?$CCrossProcessServerInputEndpoint@UStaticControlData_V0@@UVolatileControlData_V0@@UControlData_V0@@@@UCpuAudioEndpoint_typetraits@@@@QEAA@XZ
 * Callers:
 *     ??0?$CComObject@V?$CCrossProcessServerInputEndpoint@UStaticControlData_V0@@UVolatileControlData_V0@@UControlData_V0@@@@@ATL@@QEAA@PEAX@Z
 *     ??0?$CComObject@V?$CCrossProcessServerInputEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@@ATL@@QEAA@PEAX@Z
 * Callees:
 *     ??0CFadeWindowLUT@@QEAA@XZ
 */

__int64 __fastcall CCrossProcessServerInputEndpointRT<CCrossProcessServerInputEndpoint<StaticControlData_V0,VolatileControlData_V0,ControlData_V0>,CpuAudioEndpoint_typetraits>::CCrossProcessServerInputEndpointRT<CCrossProcessServerInputEndpoint<StaticControlData_V0,VolatileControlData_V0,ControlData_V0>,CpuAudioEndpoint_typetraits>(
        __int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)a1 = 0;
  *(_BYTE *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  CFadeWindowLUT::CFadeWindowLUT((CFadeWindowLUT *)(a1 + 12));
  result = a1;
  *(_QWORD *)(a1 + 168) = 0LL;
  return result;
}
