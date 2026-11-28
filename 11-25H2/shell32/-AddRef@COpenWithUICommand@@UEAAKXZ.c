/*
 * XREFs of ?AddRef@COpenWithUICommand@@UEAAKXZ @ 0x1801DBDA0
 * Callers:
 *     ?AddRef@COpenWithUICommandWithPackageFullName@@WBA@EAAKXZ @ 0x18028A9B0 (-AddRef@COpenWithUICommandWithPackageFullName@@WBA@EAAKXZ.c)
 *     ?AddRef@COpenWithUICommand@@WDI@EAAKXZ @ 0x1802A3360 (-AddRef@COpenWithUICommand@@WDI@EAAKXZ.c)
 *     ?AddRef@COpenWithUICommand@@WEA@EAAKXZ @ 0x1802A3370 (-AddRef@COpenWithUICommand@@WEA@EAAKXZ.c)
 *     ?AddRef@COpenWithUICommandWithPackageFullName@@WFA@EAAKXZ @ 0x1802A3380 (-AddRef@COpenWithUICommandWithPackageFullName@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenWithUICommand::AddRef(COpenWithUICommand *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 13);
}
