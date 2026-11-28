/*
 * XREFs of ?QueryInterface@COpenWithUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A3060
 * Callers:
 *     ?QueryInterface@COpenWithUICommandWithPackageFullName@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E0810 (-QueryInterface@COpenWithUICommandWithPackageFullName@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenWithUICommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A95F0 (-QueryInterface@COpenWithUICommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenWithUICommand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A9600 (-QueryInterface@COpenWithUICommand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenWithUICommand@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A9610 (-QueryInterface@COpenWithUICommand@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall COpenWithUICommand::QueryInterface(COpenWithUICommand *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`COpenWithUICommand::QueryInterface'::`2'::s_rgQitab, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_180624B20, riid, ppv);
  return result;
}
