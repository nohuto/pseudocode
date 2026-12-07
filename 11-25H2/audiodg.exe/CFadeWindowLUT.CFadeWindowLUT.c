/*
 * XREFs of ??0CFadeWindowLUT@@QEAA@XZ
 * Callers:
 *     ??0?$CComObject@V?$CCrossProcessServerInputEndpoint@UStaticControlData_V0@@UVolatileControlData_V0@@UControlData_V0@@@@@ATL@@QEAA@PEAX@Z
 *     ??0?$CComObject@V?$CCrossProcessServerInputEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@@ATL@@QEAA@PEAX@Z
 * Callees:
 *     ?Initialize@CFadeWindowLUT@@AEAAXXZ
 */

CFadeWindowLUT *__fastcall CFadeWindowLUT::CFadeWindowLUT(CFadeWindowLUT *this)
{
  *((_QWORD *)this + 18) = 16LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_DWORD *)this + 38) = 1065353216;
  CFadeWindowLUT::Initialize(this);
  return this;
}
