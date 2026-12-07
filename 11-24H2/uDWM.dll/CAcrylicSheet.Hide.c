/*
 * XREFs of ?Hide@CAcrylicSheet@@QEAAXXZ
 * Callers:
 *     ?OnWindowDestroyed@CWindowArrangementTransition@@QEAAJXZ
 *     ?StopAnimations@CAcrylicSheet@@QEAAJXZ
 * Callees:
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 */

void __fastcall CAcrylicSheet::Hide(CAcrylicSheet *this)
{
  CVisual::SetOpacity(this, 0.0);
  CVisual::SetSize(this, 0, 0);
}
