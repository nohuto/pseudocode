/*
 * XREFs of ?SetThumbnailSourceSize@CSwitchItemElement@@UEAAXAEBUtagSIZE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 */

void __fastcall CSwitchItemElement::SetThumbnailSourceSize(struct tagSIZE *this, const struct tagSIZE *a2)
{
  this[54] = *a2;
  CMultitaskingViewElementBase::_LayoutChildren((struct tagPOINT *)&this[-28], 0, 0LL);
}
