/*
 * XREFs of ?Release@CMenuSFToolbar@@UEAAKXZ
 * Callers:
 *     ?Release@CMenuSFToolbar@@W7EAAKXZ
 *     ?Release@CMenuSFToolbar@@WBA@EAAKXZ
 *     ?Release@CMenuSFToolbar@@WBHI@EAAKXZ
 *     ?Release@CMenuSFToolbar@@WBI@EAAKXZ
 *     ?Release@CMenuSFToolbar@@WBIA@EAAKXZ
 *     ?Release@CMenuSFToolbar@@WKA@EAAKXZ
 *     ?Release@CMenuSFToolbar@@WKI@EAAKXZ
 *     ?Release@CMenuSFToolbar@@WLA@EAAKXZ
 * Callees:
 *     ?Release@CMenuToolbarBase@@UEAAKXZ
 */

__int64 __fastcall CMenuSFToolbar::Release(CMenuSFToolbar *this)
{
  return CMenuToolbarBase::Release((CMenuSFToolbar *)((char *)this + 376));
}
