/*
 * XREFs of ?CheckOcclusionState@CVisualCapture@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckForRenderCompleted@CVisualCapture@@IEAAXXZ
 */

__int64 __fastcall CVisualCapture::CheckOcclusionState(CVisualCapture *this)
{
  CVisualCapture::CheckForRenderCompleted((CVisualCapture *)((char *)this - 96));
  return *((_DWORD *)this + 662) != 1 ? 0x87A0001 : 0;
}
