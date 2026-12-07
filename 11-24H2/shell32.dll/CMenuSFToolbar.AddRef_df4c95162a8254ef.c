/*
 * XREFs of ?AddRef@CMenuSFToolbar@@UEAAKXZ
 * Callers:
 *     ?AddRef@CMenuSFToolbar@@W7EAAKXZ
 *     ?AddRef@CMenuSFToolbar@@WBA@EAAKXZ
 *     ?AddRef@CMenuSFToolbar@@WBHI@EAAKXZ
 *     ?AddRef@CMenuSFToolbar@@WBI@EAAKXZ
 *     ?AddRef@CMenuSFToolbar@@WBIA@EAAKXZ
 *     ?AddRef@CMenuSFToolbar@@WKA@EAAKXZ
 *     ?AddRef@CMenuSFToolbar@@WKI@EAAKXZ
 *     ?AddRef@CMenuSFToolbar@@WLA@EAAKXZ
 * Callees:
 *     ?AddRef@CMenuToolbarBase@@UEAAKXZ
 */

__int64 __fastcall CMenuSFToolbar::AddRef(CMenuSFToolbar *this)
{
  return CMenuToolbarBase::AddRef((CMenuSFToolbar *)((char *)this + 376));
}
