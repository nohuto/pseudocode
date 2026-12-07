/*
 * XREFs of ?QueryInterface@CDrivesViewCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CDrivesViewCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDrivesViewCallback@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDrivesViewCallback@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDrivesViewCallback@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDrivesViewCallback@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDrivesViewCallback@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

int __fastcall CDrivesViewCallback::QueryInterface(CDrivesViewCallback *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CBaseShellFolderViewCB::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
  {
    return QISearch(this, &stru_1806214E8, riid, ppv);
  }
  return result;
}
