/*
 * XREFs of ?GetOutstandingPresentCount@CLegacyRenderTarget@@UEBAI_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOutstandingPresents@CTargetStats@@QEAAI_K@Z
 */

__int64 __fastcall CLegacyRenderTarget::GetOutstandingPresentCount(CLegacyRenderTarget *this, LARGE_INTEGER a2)
{
  return CTargetStats::GetOutstandingPresents((CLegacyRenderTarget *)((char *)this + 32976), a2);
}
