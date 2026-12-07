/*
 * XREFs of ?GetFrameId@CCompositionFrame@@UEBA_KXZ
 * Callers:
 *     ?DiscardPreviousFrames@CCompositionFrameCollection@@UEAAX_K@Z
 *     ?ReleaseToFrame@CTokenManager@@UEAAXPEAUICompositionFrame@@@Z
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CCompositionFrame::GetFrameId(CCompositionFrame *this)
{
  return *((_QWORD *)this + 24);
}
