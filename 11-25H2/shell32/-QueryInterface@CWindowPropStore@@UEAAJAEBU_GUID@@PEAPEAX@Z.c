/*
 * XREFs of ?QueryInterface@CWindowPropStore@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012B1D0
 * Callers:
 *     SHGetPropertyStoreForWindow @ 0x18006CCA0 (SHGetPropertyStoreForWindow.c)
 *     ?QueryInterface@CWindowPropStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18029E5F0 (-QueryInterface@CWindowPropStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __ @ 0x1800A9270 (__.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CWindowPropStore::QueryInterface(LPUNKNOWN *this, struct _GUID *a2, void **a3)
{
  __int64 v6; // r9
  HRESULT FreeThreadedMarshaler; // eax

  LODWORD(v6) = QISearch(this, &stru_18061E898, a2, a3);
  if ( (int)v6 < 0 && _(&IID_IMarshal, a2) )
  {
    if ( this[5]
      || (FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler(
                                    (LPUNKNOWN)((unsigned __int64)(this + 1) & -(__int64)(this != 0LL)),
                                    this + 5),
          v6 = (unsigned int)FreeThreadedMarshaler,
          FreeThreadedMarshaler >= 0) )
    {
      LODWORD(v6) = ((__int64 (__fastcall *)(LPUNKNOWN, struct _GUID *, void **, __int64))this[5]->lpVtbl->QueryInterface)(
                      this[5],
                      a2,
                      a3,
                      v6);
    }
  }
  return (unsigned int)v6;
}
