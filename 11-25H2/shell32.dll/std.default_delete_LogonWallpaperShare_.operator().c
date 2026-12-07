/*
 * XREFs of ??R?$default_delete@VLogonWallpaperShare@@@std@@QEBAXPEAVLogonWallpaperShare@@@Z
 * Callers:
 *     ??1?$unique_ptr@VLogonWallpaperShare@@U?$default_delete@VLogonWallpaperShare@@@std@@@std@@QEAA@XZ
 * Callees:
 *     ??1LogonWallpaperShare@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::default_delete<LogonWallpaperShare>::operator()(__int64 a1, LogonWallpaperShare::Connection **a2)
{
  if ( a2 )
  {
    LogonWallpaperShare::~LogonWallpaperShare(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x28);
  }
}
