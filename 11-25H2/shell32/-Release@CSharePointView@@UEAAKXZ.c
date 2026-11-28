/*
 * XREFs of ?Release@CSharePointView@@UEAAKXZ @ 0x180487730
 * Callers:
 *     ?Release@CSharePointView@@W7EAAKXZ @ 0x180487760 (-Release@CSharePointView@@W7EAAKXZ.c)
 *     ?Release@CSharePointView@@WBA@EAAKXZ @ 0x180487770 (-Release@CSharePointView@@WBA@EAAKXZ.c)
 *     ?Release@CSharePointView@@WBI@EAAKXZ @ 0x180487780 (-Release@CSharePointView@@WBI@EAAKXZ.c)
 *     ?Release@CSharePointView@@WCA@EAAKXZ @ 0x180487790 (-Release@CSharePointView@@WCA@EAAKXZ.c)
 *     ?Release@CSharePointView@@WCI@EAAKXZ @ 0x1804877A0 (-Release@CSharePointView@@WCI@EAAKXZ.c)
 *     ?Release@CSharePointView@@WDA@EAAKXZ @ 0x1804877B0 (-Release@CSharePointView@@WDA@EAAKXZ.c)
 *     ?Release@CSharePointView@@WDI@EAAKXZ @ 0x1804877C0 (-Release@CSharePointView@@WDI@EAAKXZ.c)
 *     ?Release@CSharePointView@@WEA@EAAKXZ @ 0x1804877D0 (-Release@CSharePointView@@WEA@EAAKXZ.c)
 *     ?Release@CSharePointView@@WEI@EAAKXZ @ 0x1804877E0 (-Release@CSharePointView@@WEI@EAAKXZ.c)
 *     CreateSharePointView @ 0x180489EA0 (CreateSharePointView.c)
 * Callees:
 *     ??_GCSharePointView@@EEAAPEAXI@Z @ 0x1804869B0 (--_GCSharePointView@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CSharePointView::Release(CSharePointView *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CSharePointView::`scalar deleting destructor'(this, 1);
  return v1;
}
