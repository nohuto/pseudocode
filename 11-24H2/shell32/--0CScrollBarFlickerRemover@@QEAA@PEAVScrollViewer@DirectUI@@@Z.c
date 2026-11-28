/*
 * XREFs of ??0CScrollBarFlickerRemover@@QEAA@PEAVScrollViewer@DirectUI@@@Z @ 0x1800CBA04
 * Callers:
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x1800CB72C (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1803C0DE4 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 * Callees:
 *     <none>
 */

CScrollBarFlickerRemover *__fastcall CScrollBarFlickerRemover::CScrollBarFlickerRemover(
        CScrollBarFlickerRemover *this,
        struct DirectUI::ScrollViewer *a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  int LayoutPos; // eax

  *(_QWORD *)this = a2;
  v4 = StrToID(L"VerticalScrollBar");
  Descendent = DirectUI::Element::FindDescendent(a2, v4);
  LayoutPos = DirectUI::Element::GetLayoutPos(Descendent);
  DirectUI::BaseScrollViewer::SetYBarVisibility(*(DirectUI::BaseScrollViewer **)this, (LayoutPos != -3) + 1);
  return this;
}
