/*
 * XREFs of ?Release@CListViewHost@@UEAAKXZ
 * Callers:
 *     ??1?$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ
 *     ??1CViewGroup@@AEAA@XZ
 *     ?GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z
 *     ?Release@CListViewHost@@WBA@EAAKXZ
 *     ?Release@CListViewHost@@WBI@EAAKXZ
 *     ?Release@CListViewHost@@WCA@EAAKXZ
 *     ?Release@CListViewHost@@WCI@EAAKXZ
 *     ?Release@CListViewHost@@WDA@EAAKXZ
 *     ?Release@CListViewHost@@WDI@EAAKXZ
 *     ?Release@CListViewHost@@WEA@EAAKXZ
 *     ?Release@CListViewHost@@WEI@EAAKXZ
 *     ?Release@CListViewHost@@WFA@EAAKXZ
 *     ?Release@CListViewHost@@WFI@EAAKXZ
 *     ?Release@CListViewHost@@WGA@EAAKXZ
 *     ?Release@CListViewHost@@WGI@EAAKXZ
 *     ?Release@CListViewHost@@WHA@EAAKXZ
 *     ?Release@CListViewHost@@WHI@EAAKXZ
 *     ?Release@CListViewHost@@WIA@EAAKXZ
 *     ?Release@CListViewHost@@WII@EAAKXZ
 *     CListViewHost_CreateInstance
 * Callees:
 *     ??_ECListViewHost@@EEAAPEAXI@Z
 */

__int64 __fastcall CListViewHost::Release(CListViewHost *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 36);
  if ( !v1 && this )
  {
    CListViewHost::`vector deleting destructor'(this, 1);
  }
  return v1;
}
