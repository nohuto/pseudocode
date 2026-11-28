/*
 * XREFs of ?Release@CMenuSFToolbar@@UEAAKXZ @ 0x18057AAF0
 * Callers:
 *     ?Release@CMenuSFToolbar@@W7EAAKXZ @ 0x18057AB10 (-Release@CMenuSFToolbar@@W7EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WBA@EAAKXZ @ 0x18057AB20 (-Release@CMenuSFToolbar@@WBA@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WBHI@EAAKXZ @ 0x18057AB30 (-Release@CMenuSFToolbar@@WBHI@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WBI@EAAKXZ @ 0x18057AB50 (-Release@CMenuSFToolbar@@WBI@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WBIA@EAAKXZ @ 0x18057AB60 (-Release@CMenuSFToolbar@@WBIA@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WKA@EAAKXZ @ 0x18057AB80 (-Release@CMenuSFToolbar@@WKA@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WKI@EAAKXZ @ 0x18057ABA0 (-Release@CMenuSFToolbar@@WKI@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WLA@EAAKXZ @ 0x18057ABC0 (-Release@CMenuSFToolbar@@WLA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall CMenuSFToolbar::Release(CMenuSFToolbar *this)
{
  return CMenuToolbarBase::Release((CMenuSFToolbar *)((char *)this + 376));
}
