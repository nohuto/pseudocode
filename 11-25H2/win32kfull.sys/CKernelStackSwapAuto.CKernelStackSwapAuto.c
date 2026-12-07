/*
 * XREFs of ??0CKernelStackSwapAuto@@QEAA@XZ
 * Callers:
 *     xxxInterSendMsgEx
 * Callees:
 *     ?DisableStackSwap@CKernelStackSwap@@QEAAXXZ
 */

CKernelStackSwapAuto *__fastcall CKernelStackSwapAuto::CKernelStackSwapAuto(CKernelStackSwapAuto *this)
{
  *((_QWORD *)this + 1) = 0LL;
  *(_BYTE *)this = 0;
  CKernelStackSwap::DisableStackSwap(this);
  return this;
}
