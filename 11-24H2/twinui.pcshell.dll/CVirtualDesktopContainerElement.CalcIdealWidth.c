/*
 * XREFs of ?CalcIdealWidth@CVirtualDesktopContainerElement@@IEAAHXZ
 * Callers:
 *     ?GetTotalRect@CVirtualDesktopContainerElement@@UEAA?AUCRect@Geometry@@XZ
 *     ?v_LayoutChildren@CVirtualDesktopContainerElement@@MEAAXXZ
 * Callees:
 *     ?CalcWidthForDesktopCount@CVirtualDesktopContainerElement@@IEAAHH@Z
 */

__int64 __fastcall CVirtualDesktopContainerElement::CalcIdealWidth(CVirtualDesktopContainerElement *this)
{
  return CVirtualDesktopContainerElement::CalcWidthForDesktopCount(this, *((_DWORD *)this + 200));
}
