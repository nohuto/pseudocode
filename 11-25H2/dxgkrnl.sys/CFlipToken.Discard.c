/*
 * XREFs of ?Discard@CFlipToken@@UEAAXXZ
 * Callers:
 *     ??1CFlipToken@@MEAA@XZ
 *     ??_ECFlipToken@@MEAAPEAXI@Z
 *     ??_GCCompositionFrame@@IEAAPEAXI@Z
 * Callees:
 *     ?SignalGpuFenceAndPresentLimitSemaphore@CFlipToken@@IEAAX_N@Z
 *     ?TraceStateChanged@CFlipToken@@AEBAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall CFlipToken::Discard(CFlipToken *this)
{
  char v2; // al

  *((_DWORD *)this + 6) = 6;
  CFlipToken::TraceStateChanged(this);
  v2 = (*(__int64 (__fastcall **)(CFlipToken *))(*(_QWORD *)this + 144LL))(this);
  CFlipToken::SignalGpuFenceAndPresentLimitSemaphore(this, v2);
}
