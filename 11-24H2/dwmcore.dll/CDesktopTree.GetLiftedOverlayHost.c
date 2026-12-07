/*
 * XREFs of ?GetLiftedOverlayHost@CDesktopTree@@UEBAPEAVILiftedOverlayHost@@XZ
 * Callers:
 *     ?EndWalk@SubTreeContext@CPreComputeContext@@AEAAXJ@Z
 * Callees:
 *     <none>
 */

struct ILiftedOverlayHost *__fastcall CDesktopTree::GetLiftedOverlayHost(CDesktopTree *this)
{
  return (struct ILiftedOverlayHost *)*((_QWORD *)this + 564);
}
