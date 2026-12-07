/*
 * XREFs of ?UpdateTransitionGradientAlpha@CAccent@@QEAAXM@Z
 * Callers:
 *     ?Opacity@CAccentTransitionAnimatedVisual@@UEAAJPEBUTA_TRANSFORM_OPACITY@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAccent::UpdateTransitionGradientAlpha(CAccent *this, float a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)this;
  *((float *)this + 82) = a2;
  (*(void (__fastcall **)(CAccent *, __int64))(v2 + 24))(this, 0x2000LL);
}
