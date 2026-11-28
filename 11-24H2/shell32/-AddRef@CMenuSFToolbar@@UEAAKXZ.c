/*
 * XREFs of ?AddRef@CMenuSFToolbar@@UEAAKXZ @ 0x1801E6FB0
 * Callers:
 *     ?AddRef@CMenuSFToolbar@@W7EAAKXZ @ 0x180568790 (-AddRef@CMenuSFToolbar@@W7EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WBA@EAAKXZ @ 0x1805687A0 (-AddRef@CMenuSFToolbar@@WBA@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WBHI@EAAKXZ @ 0x1805687B0 (-AddRef@CMenuSFToolbar@@WBHI@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WBI@EAAKXZ @ 0x1805687D0 (-AddRef@CMenuSFToolbar@@WBI@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WBIA@EAAKXZ @ 0x1805687E0 (-AddRef@CMenuSFToolbar@@WBIA@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WKA@EAAKXZ @ 0x180568800 (-AddRef@CMenuSFToolbar@@WKA@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WKI@EAAKXZ @ 0x180568820 (-AddRef@CMenuSFToolbar@@WKI@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WLA@EAAKXZ @ 0x180568840 (-AddRef@CMenuSFToolbar@@WLA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuSFToolbar::AddRef(CMenuSFToolbar *this)
{
  return CMenuToolbarBase::AddRef((CMenuSFToolbar *)((char *)this + 376));
}
