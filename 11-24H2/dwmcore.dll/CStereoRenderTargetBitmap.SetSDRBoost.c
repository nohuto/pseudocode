/*
 * XREFs of ?SetSDRBoost@CStereoRenderTargetBitmap@@UEAAXM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSDRBoost@CRenderTargetBitmap@@UEAAXM@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CStereoRenderTargetBitmap::SetSDRBoost(CStereoRenderTargetBitmap *this, float a2)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 120LL))(*((_QWORD *)this + 8));
  CRenderTargetBitmap::SetSDRBoost(this, a2);
}
