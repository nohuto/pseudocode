/*
 * XREFs of ?Release@CCommonPlaceFolder@@UEAAKXZ @ 0x180162840
 * Callers:
 *     ?Release@CResultsFolder@@WCA@EAAKXZ @ 0x1803AA900 (-Release@CResultsFolder@@WCA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WCI@EAAKXZ @ 0x1803AA910 (-Release@CCommonPlaceFolder@@WCI@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WDA@EAAKXZ @ 0x1803AA920 (-Release@CResultsFolder@@WDA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WDI@EAAKXZ @ 0x1803AA930 (-Release@CCommonPlaceFolder@@WDI@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WEA@EAAKXZ @ 0x1803AA940 (-Release@CResultsFolder@@WEA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WEI@EAAKXZ @ 0x1803AA950 (-Release@CCommonPlaceFolder@@WEI@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WFA@EAAKXZ @ 0x1803AA960 (-Release@CResultsFolder@@WFA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WFI@EAAKXZ @ 0x1803AA970 (-Release@CCommonPlaceFolder@@WFI@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WGA@EAAKXZ @ 0x1803AA980 (-Release@CControlPanelFolder@@WGA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WGI@EAAKXZ @ 0x180400950 (-Release@CCommonPlaceFolder@@WGI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WHA@EAAKXZ @ 0x180400960 (-Release@CPublishedItemsFolder@@WHA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WIA@EAAKXZ @ 0x180400970 (-Release@CPublishedItemsFolder@@WIA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WHI@EAAKXZ @ 0x18044BE10 (-Release@CPublishedItemsFolder@@WHI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WII@EAAKXZ @ 0x18044BE20 (-Release@CPublishedItemsFolder@@WII@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WJA@EAAKXZ @ 0x18044BE40 (-Release@CPublishedItemsFolder@@WJA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WJI@EAAKXZ @ 0x18044BE60 (-Release@CPublishedItemsFolder@@WJI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WKA@EAAKXZ @ 0x18044BE80 (-Release@CPublishedItemsFolder@@WKA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WLA@EAAKXZ @ 0x18044BEA0 (-Release@CPublishedItemsFolder@@WLA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonPlaceFolder::Release(CCommonPlaceFolder *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
}
