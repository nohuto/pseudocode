/*
 * XREFs of ?Release@CListViewHost@@UEAAKXZ @ 0x1800A0410
 * Callers:
 *     ?GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z @ 0x18009FB70 (-GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z.c)
 *     ??1?$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ @ 0x1800A0358 (--1-$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ.c)
 *     CListViewHost_CreateInstance @ 0x18016EDD8 (CListViewHost_CreateInstance.c)
 *     ??1CViewGroup@@AEAA@XZ @ 0x1804661E8 (--1CViewGroup@@AEAA@XZ.c)
 *     ?Release@CListViewHost@@WBA@EAAKXZ @ 0x180469EF0 (-Release@CListViewHost@@WBA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WBI@EAAKXZ @ 0x180469F00 (-Release@CListViewHost@@WBI@EAAKXZ.c)
 *     ?Release@CListViewHost@@WCA@EAAKXZ @ 0x180469F10 (-Release@CListViewHost@@WCA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WCI@EAAKXZ @ 0x180469F20 (-Release@CListViewHost@@WCI@EAAKXZ.c)
 *     ?Release@CListViewHost@@WDA@EAAKXZ @ 0x180469F30 (-Release@CListViewHost@@WDA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WDI@EAAKXZ @ 0x180469F40 (-Release@CListViewHost@@WDI@EAAKXZ.c)
 *     ?Release@CListViewHost@@WEA@EAAKXZ @ 0x180469F50 (-Release@CListViewHost@@WEA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WEI@EAAKXZ @ 0x180469F60 (-Release@CListViewHost@@WEI@EAAKXZ.c)
 *     ?Release@CListViewHost@@WFA@EAAKXZ @ 0x180469F70 (-Release@CListViewHost@@WFA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WFI@EAAKXZ @ 0x180469F80 (-Release@CListViewHost@@WFI@EAAKXZ.c)
 *     ?Release@CListViewHost@@WGA@EAAKXZ @ 0x180469F90 (-Release@CListViewHost@@WGA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WGI@EAAKXZ @ 0x180469FA0 (-Release@CListViewHost@@WGI@EAAKXZ.c)
 *     ?Release@CListViewHost@@WHA@EAAKXZ @ 0x180469FB0 (-Release@CListViewHost@@WHA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WHI@EAAKXZ @ 0x180469FC0 (-Release@CListViewHost@@WHI@EAAKXZ.c)
 *     ?Release@CListViewHost@@WIA@EAAKXZ @ 0x180469FD0 (-Release@CListViewHost@@WIA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WII@EAAKXZ @ 0x180469FF0 (-Release@CListViewHost@@WII@EAAKXZ.c)
 * Callees:
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x180467660 (--_ECListViewHost@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CListViewHost::Release(CListViewHost *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 36);
  if ( !v1 && this )
    CListViewHost::`vector deleting destructor'(this, 1u);
  return v1;
}
