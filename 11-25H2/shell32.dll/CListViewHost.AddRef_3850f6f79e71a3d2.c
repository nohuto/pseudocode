/*
 * XREFs of ?AddRef@CListViewHost@@UEAAKXZ
 * Callers:
 *     ?AddRef@CListViewHost@@WBA@EAAKXZ
 *     ?AddRef@CListViewHost@@WBI@EAAKXZ
 *     ?AddRef@CListViewHost@@WCA@EAAKXZ
 *     ?AddRef@CListViewHost@@WCI@EAAKXZ
 *     ?AddRef@CListViewHost@@WDA@EAAKXZ
 *     ?AddRef@CListViewHost@@WDI@EAAKXZ
 *     ?AddRef@CListViewHost@@WEA@EAAKXZ
 *     ?AddRef@CListViewHost@@WEI@EAAKXZ
 *     ?AddRef@CListViewHost@@WFA@EAAKXZ
 *     ?AddRef@CListViewHost@@WFI@EAAKXZ
 *     ?AddRef@CListViewHost@@WGA@EAAKXZ
 *     ?AddRef@CListViewHost@@WGI@EAAKXZ
 *     ?AddRef@CListViewHost@@WHA@EAAKXZ
 *     ?AddRef@CListViewHost@@WHI@EAAKXZ
 *     ?AddRef@CListViewHost@@WIA@EAAKXZ
 *     ?AddRef@CListViewHost@@WII@EAAKXZ
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::AddRef(CListViewHost *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 36);
}
