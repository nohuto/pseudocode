/*
 * XREFs of ?QueryInterface@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180424430
 * Callers:
 *     ?QueryInterface@CRatingsControl@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804244A0 (-QueryInterface@CRatingsControl@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804244B0 (-QueryInterface@CRatingsControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804244C0 (-QueryInterface@CRatingsControl@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804244D0 (-QueryInterface@CRatingsControl@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804244E0 (-QueryInterface@CRatingsControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804244F0 (-QueryInterface@CRatingsControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CRatingsControl_CreateInstance @ 0x1804265E0 (CRatingsControl_CreateInstance.c)
 * Callees:
 *     <none>
 */

int __fastcall CRatingsControl::QueryInterface(CRatingsControl *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_180657750, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_18061D680, riid, ppv);
  return result;
}
