/*
 * XREFs of ?GetTopBackgroundWindow@CImmersiveState@@QEAAPEAVCWindowData@@XZ
 * Callers:
 *     ?_FadeOutToGlass@CLivePreview@@AEAAJXZ
 *     ?Activate@CLivePreview@@QEAAJXZ
 * Callees:
 *     <none>
 */

struct CWindowData *__fastcall CImmersiveState::GetTopBackgroundWindow(CImmersiveState *this)
{
  return (struct CWindowData *)*((_QWORD *)this + 6);
}
