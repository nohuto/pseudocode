/*
 * XREFs of ?QueryInterface@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CRatingsControl@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CRatingsControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CRatingsControl@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CRatingsControl@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CRatingsControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CRatingsControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     CRatingsControl_CreateInstance
 * Callees:
 *     <none>
 */

int __fastcall CRatingsControl::QueryInterface(CRatingsControl *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_180657750, riid, ppv);
  if ( result < 0 )
  {
    return QISearch(this, &stru_18061D680, riid, ppv);
  }
  return result;
}
