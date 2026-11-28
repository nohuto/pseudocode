/*
 * XREFs of ?QueryInterface@CFreeThreadedConflictDialogProxyWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A8340
 * Callers:
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A6458 (-CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FI.c)
 *     ?QueryInterface@CFreeThreadedConflictDialogProxyWrapper@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A83F0 (-QueryInterface@CFreeThreadedConflictDialogProxyWrapper@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __ @ 0x1800A9270 (__.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
