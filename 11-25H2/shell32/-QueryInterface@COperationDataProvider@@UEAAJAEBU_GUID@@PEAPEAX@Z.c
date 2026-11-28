/*
 * XREFs of ?QueryInterface@COperationDataProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180167290
 * Callers:
 *     SHELL32_CreateDefaultOperationDataProvider @ 0x18030ABB0 (SHELL32_CreateDefaultOperationDataProvider.c)
 *     ?QueryInterface@COperationDataProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C0410 (-QueryInterface@COperationDataProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __ @ 0x1800A9270 (__.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall COperationDataProvider::QueryInterface(LPUNKNOWN punkOuter, IID *riid, void **ppv)
{
  __int64 v6; // r9
  HRESULT FreeThreadedMarshaler; // eax

  LODWORD(v6) = QISearch(punkOuter, &`COperationDataProvider::QueryInterface'::`2'::qit, riid, ppv);
  if ( (int)v6 < 0 && _(&IID_IMarshal, riid) )
  {
    if ( punkOuter[8].lpVtbl
      || (FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[8]),
          v6 = (unsigned int)FreeThreadedMarshaler,
          FreeThreadedMarshaler >= 0) )
    {
      LODWORD(v6) = (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **, __int64))punkOuter[8].lpVtbl->QueryInterface)(
                      punkOuter[8].lpVtbl,
                      riid,
                      ppv,
                      v6);
    }
  }
  return (unsigned int)v6;
}
