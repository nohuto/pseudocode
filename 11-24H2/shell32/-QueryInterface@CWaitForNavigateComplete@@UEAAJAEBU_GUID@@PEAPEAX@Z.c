/*
 * XREFs of ?QueryInterface@CWaitForNavigateComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180422D30
 * Callers:
 *     ?QueryInterface@CWaitForNavigateComplete@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180422DF0 (-QueryInterface@CWaitForNavigateComplete@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __ @ 0x1800C5E10 (__.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CWaitForNavigateComplete::QueryInterface(LPUNKNOWN *this, struct _GUID *a2, void **a3)
{
  __int64 v6; // r9
  HRESULT FreeThreadedMarshaler; // eax

  LODWORD(v6) = QISearch(this, &`CWaitForNavigateComplete::QueryInterface'::`2'::qit, a2, a3);
  if ( (int)v6 < 0 && _(a2, &IID_IMarshal) )
  {
    if ( this[4]
      || (FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler(
                                    (LPUNKNOWN)((unsigned __int64)(this + 1) & -(__int64)(this != 0LL)),
                                    this + 4),
          v6 = (unsigned int)FreeThreadedMarshaler,
          FreeThreadedMarshaler >= 0) )
    {
      LODWORD(v6) = ((__int64 (__fastcall *)(LPUNKNOWN, struct _GUID *, void **, __int64))this[4]->lpVtbl->QueryInterface)(
                      this[4],
                      a2,
                      a3,
                      v6);
    }
  }
  return (unsigned int)v6;
}
