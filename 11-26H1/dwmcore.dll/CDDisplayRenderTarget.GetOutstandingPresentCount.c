/*
 * XREFs of ?GetOutstandingPresentCount@CDDisplayRenderTarget@@UEBAI_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOutstandingPresents@CTargetStats@@QEAAI_K@Z
 */

__int64 __fastcall CDDisplayRenderTarget::GetOutstandingPresentCount(__m128i *this, LARGE_INTEGER a2)
{
  return CTargetStats::GetOutstandingPresents(this + 2013, a2);
}
