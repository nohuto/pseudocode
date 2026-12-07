/*
 * XREFs of ?QueryInterface@CUnmappedXmlStorage@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

__int64 __fastcall CUnmappedXmlStorage::QueryInterface(LPUNKNOWN punkOuter, IID *riid, void **ppv)
{
  __int64 v6; // r9
  HRESULT FreeThreadedMarshaler; // eax

  LODWORD(v6) = QISearch(
                  punkOuter,
                  &`CTRefBase<CLibrarySaveOperation,IUnknown,CTRefBase_NoModuleLifetimePolicy>::QueryInterface'::`2'::qit,
                  riid,
                  ppv);
  if ( (_DWORD)v6 == -2147467262 )
  {
    if ( IsEqualGUID(riid, &IID_CUnmappedXmlStorage) )
    {
      *ppv = punkOuter;
      ((void (__fastcall *)(LPUNKNOWN))punkOuter->lpVtbl->AddRef)(punkOuter);
      LODWORD(v6) = 0;
    }
    else if ( IsEqualGUID(riid, &IID_IMarshal) )
    {
      if ( punkOuter[3].lpVtbl
        || (FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[3]),
            v6 = (unsigned int)FreeThreadedMarshaler,
            FreeThreadedMarshaler >= 0) )
      {
        LODWORD(v6) = (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **, __int64))punkOuter[3].lpVtbl->QueryInterface)(
                        punkOuter[3].lpVtbl,
                        riid,
                        ppv,
                        v6);
      }
    }
  }
  return (unsigned int)v6;
}
