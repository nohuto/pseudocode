/*
 * XREFs of ?OnFramePositionChanged@CImmersiveApp@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?OnFramePositionChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ
 */

__int64 __fastcall CImmersiveApp::OnFramePositionChanged(CImmersiveApp *this)
{
  return CImmersiveApp::CImmersiveWindowCollection::OnFramePositionChanged((CImmersiveApp *)((char *)this + 176));
}
