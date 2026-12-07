/*
 * XREFs of ?OnAlphaUpdated@CAcrylicSheet@@AEAAXM@Z
 * Callers:
 *     ?UpdateTransition@CAcrylicSheet@@AEAAJXZ
 * Callees:
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 */

void __fastcall CAcrylicSheet::OnAlphaUpdated(CAcrylicSheet *this, float a2)
{
  CVisual::SetOpacity(this, a2);
}
