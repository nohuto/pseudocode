/*
 * XREFs of ?ResetRowHeight@CSwitchItemGrid@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 *     ?Reset@GridLayout@@QEAAXXZ
 */

void __fastcall CSwitchItemGrid::ResetRowHeight(struct tagPOINT *this)
{
  GridLayout::Reset((GridLayout *)&this[70]);
  CMultitaskingViewElementBase::_LayoutChildren(this - 26, 0, 0LL);
}
