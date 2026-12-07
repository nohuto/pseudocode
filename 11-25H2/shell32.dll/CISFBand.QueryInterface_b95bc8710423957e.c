/*
 * XREFs of ?QueryInterface@CISFBand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CISFBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CISFBand@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CISFBand@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CISFBand@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CISFBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CISFBand@@WBOA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CISFBand@@WBOI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CISFBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CISFBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CISFBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CISFBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CISFBand@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CISFBand@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CISFBand@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CISFBand@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CISFBand@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CQuickLinks@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     CQuickLinks_CreateInstance
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

__int64 __fastcall CISFBand::QueryInterface(CISFBand *this, IID *riid, void **ppv)
{
  HRESULT v6; // r9d

  v6 = QISearch(this, &stru_18065B0F0, riid, ppv);
  if ( v6 < 0 )
  {
    v6 = QISearch(this, &stru_180617240, riid, ppv);
    if ( v6 < 0 )
    {
      v6 = QISearch((char *)this + 104, &stru_18065B3A0, riid, ppv);
    }
  }
  if ( !v6 || !IsEqualGUID(riid, &CLSID_ISFBand) )
  {
    return (unsigned int)v6;
  }
  *ppv = this;
  (*(void (__fastcall **)(CISFBand *))(*(_QWORD *)this + 8LL))(this);
  return 0LL;
}
