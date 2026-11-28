/*
 * XREFs of ?Release@CMenuSFToolbar@@UEAAKXZ @ 0x18056A530
 * Callers:
 *     ?Release@CMenuSFToolbar@@W7EAAKXZ @ 0x18056A550 (-Release@CMenuSFToolbar@@W7EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WBA@EAAKXZ @ 0x18056A560 (-Release@CMenuSFToolbar@@WBA@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WBHI@EAAKXZ @ 0x18056A570 (-Release@CMenuSFToolbar@@WBHI@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WBI@EAAKXZ @ 0x18056A590 (-Release@CMenuSFToolbar@@WBI@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WBIA@EAAKXZ @ 0x18056A5A0 (-Release@CMenuSFToolbar@@WBIA@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WKA@EAAKXZ @ 0x18056A5C0 (-Release@CMenuSFToolbar@@WKA@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WKI@EAAKXZ @ 0x18056A5E0 (-Release@CMenuSFToolbar@@WKI@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WLA@EAAKXZ @ 0x18056A600 (-Release@CMenuSFToolbar@@WLA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall CMenuSFToolbar::Release(CMenuSFToolbar *this)
{
  return CMenuToolbarBase::Release((CMenuSFToolbar *)((char *)this + 376));
}
