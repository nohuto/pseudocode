/*
 * XREFs of ??0CKernelStackSwapAuto@@QEAA@XZ
 * Callers:
 *     xxxInterSendMsgEx
 * Callees:
 *     ?DisableStackSwap@CKernelStackSwap@@QEAAXXZ
 */

CKernelStackSwapAuto *__fastcall CKernelStackSwapAuto::CKernelStackSwapAuto(CKernelStackSwapAuto *this, __int64 a2)
{
  *((_QWORD *)this + 1) = 0LL;
  *(_BYTE *)this = 0;
  CKernelStackSwap::DisableStackSwap(this, a2);
  return this;
}
