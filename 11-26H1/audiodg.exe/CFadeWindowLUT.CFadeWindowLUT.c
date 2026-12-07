/*
 * XREFs of ??0CFadeWindowLUT@@QEAA@XZ
 * Callers:
 *     ??0?$CCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@QEAA@XZ
 *     ??0?$CCrossProcessServerInputEndpointRT@V?$CCrossProcessServerInputEndpoint@UStaticControlData_V0@@UVolatileControlData_V0@@UControlData_V0@@@@UCpuAudioEndpoint_typetraits@@@@QEAA@XZ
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
