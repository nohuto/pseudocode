/*
 * XREFs of ?AddRef@CMenuSFToolbar@@UEAAKXZ @ 0x1801E19C0
 * Callers:
 *     ?AddRef@CMenuSFToolbar@@W7EAAKXZ @ 0x180578D50 (-AddRef@CMenuSFToolbar@@W7EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WBA@EAAKXZ @ 0x180578D60 (-AddRef@CMenuSFToolbar@@WBA@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WBHI@EAAKXZ @ 0x180578D70 (-AddRef@CMenuSFToolbar@@WBHI@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WBI@EAAKXZ @ 0x180578D90 (-AddRef@CMenuSFToolbar@@WBI@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WBIA@EAAKXZ @ 0x180578DA0 (-AddRef@CMenuSFToolbar@@WBIA@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WKA@EAAKXZ @ 0x180578DC0 (-AddRef@CMenuSFToolbar@@WKA@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WKI@EAAKXZ @ 0x180578DE0 (-AddRef@CMenuSFToolbar@@WKI@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WLA@EAAKXZ @ 0x180578E00 (-AddRef@CMenuSFToolbar@@WLA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuSFToolbar::AddRef(CMenuSFToolbar *this)
{
  return CMenuToolbarBase::AddRef((CMenuSFToolbar *)((char *)this + 376));
}
