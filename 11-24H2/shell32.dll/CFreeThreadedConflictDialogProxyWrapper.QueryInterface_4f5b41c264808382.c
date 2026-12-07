/*
 * XREFs of ?QueryInterface@CFreeThreadedConflictDialogProxyWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFreeThreadedConflictDialogProxyWrapper@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     __
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFreeThreadedConflictDialogProxyWrapper::QueryInterface(LPUNKNOWN punkOuter, IID *riid, void **ppv)
{
  __int64 v6; // r9
  HRESULT FreeThreadedMarshaler; // eax

  LODWORD(v6) = QISearch(
                  punkOuter,
                  &`CFreeThreadedConflictDialogProxyWrapper::QueryInterface'::`2'::s_rgQitab,
                  riid,
                  ppv);
  if ( (int)v6 < 0 && _(&IID_IMarshal, riid) )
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
  return (unsigned int)v6;
}
