/*
 * XREFs of ?DisableStackSwap@CKernelStackSwap@@QEAAXXZ
 * Callers:
 *     ??0CKernelStackSwapAuto@@QEAA@XZ
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CKernelStackSwap::DisableStackSwap(CKernelStackSwap *this, __int64 a2)
{
  struct tagTHREADINFO *v3; // rax

  v3 = PtiCurrent((__int64)this, a2);
  *((_QWORD *)this + 1) = v3;
  if ( *((int *)v3 + 448) < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 760);
  }
  if ( !*(_DWORD *)(*((_QWORD *)this + 1) + 1792LL) )
  {
    *(_QWORD *)(*((_QWORD *)this + 1) + 1376LL) |= 0x40000000uLL;
    *(_BYTE *)this = KeSetKernelStackSwapEnable(0);
  }
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 1) + 1792LL));
}
