/*
 * XREFs of ?QueryInterface@CDrivesViewCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180158540
 * Callers:
 *     ?QueryInterface@CDrivesViewCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18048B480 (-QueryInterface@CDrivesViewCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDrivesViewCallback@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18048B490 (-QueryInterface@CDrivesViewCallback@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDrivesViewCallback@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18048B4A0 (-QueryInterface@CDrivesViewCallback@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDrivesViewCallback@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18048B4B0 (-QueryInterface@CDrivesViewCallback@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDrivesViewCallback@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18048B4C0 (-QueryInterface@CDrivesViewCallback@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDrivesViewCallback@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18048B4D0 (-QueryInterface@CDrivesViewCallback@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CDrivesViewCallback::QueryInterface(CDrivesViewCallback *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CBaseShellFolderViewCB::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_1806214E8, riid, ppv);
  return result;
}
