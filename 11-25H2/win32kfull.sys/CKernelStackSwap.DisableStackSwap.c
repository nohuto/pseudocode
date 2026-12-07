/*
 * XREFs of ?DisableStackSwap@CKernelStackSwap@@QEAAXXZ
 * Callers:
 *     ??0CKernelStackSwapAuto@@QEAA@XZ
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CKernelStackSwap::DisableStackSwap(CKernelStackSwap *this)
{
  struct tagTHREADINFO *v2; // rax

  v2 = PtiCurrent();
  *((_QWORD *)this + 1) = v2;
  if ( *((int *)v2 + 448) < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 772);
  }
  if ( !*(_DWORD *)(*((_QWORD *)this + 1) + 1792LL) )
  {
    *(_QWORD *)(*((_QWORD *)this + 1) + 1376LL) |= 0x40000000uLL;
    *(_BYTE *)this = KeSetKernelStackSwapEnable(0);
  }
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 1) + 1792LL));
}
