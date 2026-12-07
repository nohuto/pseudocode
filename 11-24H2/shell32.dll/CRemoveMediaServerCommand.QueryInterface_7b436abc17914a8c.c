/*
 * XREFs of ?QueryInterface@CRemoveMediaServerCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CRemoveMediaServerCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CRemoveMediaServerCommand@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRemoveMediaServerCommand::QueryInterface(CRemoveMediaServerCommand *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`COpenCmdPromptAsAdmin::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
  {
    return QISearch(this, &`CExplorerCommandBase::QueryInterface'::`2'::qit, riid, ppv);
  }
  return result;
}
