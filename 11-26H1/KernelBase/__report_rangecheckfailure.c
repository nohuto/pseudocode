/*
 * XREFs of __report_rangecheckfailure @ 0x1801305B0
 * Callers:
 *     InitExeName @ 0x18006373C (InitExeName.c)
 *     GetInstalledMUILanguages @ 0x18008BBB0 (GetInstalledMUILanguages.c)
 *     OutputDebugStringA @ 0x1800C7D50 (OutputDebugStringA.c)
 *     DeriveReadingLayout @ 0x1800EA6B4 (DeriveReadingLayout.c)
 *     CreateDirectoryExW @ 0x18010E110 (CreateDirectoryExW.c)
 *     VerFindFileW @ 0x180135950 (VerFindFileW.c)
 *     UrlFixupW @ 0x180138F20 (UrlFixupW.c)
 * Callees:
 *     __report_securityfailure @ 0x1801305CC (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
