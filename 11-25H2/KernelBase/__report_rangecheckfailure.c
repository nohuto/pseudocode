/*
 * XREFs of __report_rangecheckfailure @ 0x180126AFC
 * Callers:
 *     GetInstalledMUILanguages @ 0x180094A08 (GetInstalledMUILanguages.c)
 *     InitExeName @ 0x1800C057C (InitExeName.c)
 *     OutputDebugStringA @ 0x1800C52F0 (OutputDebugStringA.c)
 *     DeriveReadingLayout @ 0x1800E7C80 (DeriveReadingLayout.c)
 *     CreateDirectoryExW @ 0x18010BB20 (CreateDirectoryExW.c)
 *     VerFindFileW @ 0x18012BE10 (VerFindFileW.c)
 *     UrlFixupW @ 0x18012F3B0 (UrlFixupW.c)
 * Callees:
 *     __report_securityfailure @ 0x180126B18 (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
