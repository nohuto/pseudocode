/*
 * XREFs of ??1CKernelStackSwapAuto@@QEAA@XZ
 * Callers:
 *     xxxInterSendMsgEx
 * Callees:
 *     ?TryEnableStackSwap@CKernelStackSwap@@QEAAXXZ
 */

void __fastcall CKernelStackSwapAuto::~CKernelStackSwapAuto(CKernelStackSwapAuto *this)
{
  if ( *((_QWORD *)this + 1) )
  {
    CKernelStackSwap::TryEnableStackSwap(this);
  }
}
