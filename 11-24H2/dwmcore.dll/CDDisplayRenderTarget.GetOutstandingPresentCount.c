/*
 * XREFs of ?GetOutstandingPresentCount@CDDisplayRenderTarget@@UEBAI_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOutstandingPresents@CTargetStats@@QEAAI_K@Z
 */

__int64 __fastcall CDDisplayRenderTarget::GetOutstandingPresentCount(CDDisplayRenderTarget *this, LARGE_INTEGER a2)
{
  return CTargetStats::GetOutstandingPresents((CDDisplayRenderTarget *)((char *)this + 32992), a2);
}
