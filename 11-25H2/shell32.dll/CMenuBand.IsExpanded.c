/*
 * XREFs of ?IsExpanded@CMenuBand@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanAutoExpand@CMenuBand@@AEAAHXZ
 */

_BOOL8 __fastcall CMenuBand::IsExpanded(CMenuBand *this)
{
  return (unsigned int)CMenuBand::_CanAutoExpand((CMenuBand *)((char *)this - 136)) != 0;
}
