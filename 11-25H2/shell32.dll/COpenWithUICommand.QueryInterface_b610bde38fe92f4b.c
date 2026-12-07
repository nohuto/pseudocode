/*
 * XREFs of ?QueryInterface@COpenWithUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@COpenWithUICommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@COpenWithUICommand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@COpenWithUICommand@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@COpenWithUICommandWithPackageFullName@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

int __fastcall COpenWithUICommand::QueryInterface(COpenWithUICommand *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`COpenWithUICommand::QueryInterface'::`2'::s_rgQitab, riid, ppv);
  if ( result < 0 )
  {
    return QISearch(this, &stru_180624B20, riid, ppv);
  }
  return result;
}
