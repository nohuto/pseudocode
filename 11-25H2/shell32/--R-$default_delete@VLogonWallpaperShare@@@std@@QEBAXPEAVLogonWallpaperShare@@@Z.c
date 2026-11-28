/*
 * XREFs of ??R?$default_delete@VLogonWallpaperShare@@@std@@QEBAXPEAVLogonWallpaperShare@@@Z @ 0x18050A20C
 * Callers:
 *     ??1?$unique_ptr@VLogonWallpaperShare@@U?$default_delete@VLogonWallpaperShare@@@std@@@std@@QEAA@XZ @ 0x180509E04 (--1-$unique_ptr@VLogonWallpaperShare@@U-$default_delete@VLogonWallpaperShare@@@std@@@std@@QEAA@X.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LogonWallpaperShare@@QEAA@XZ @ 0x1805207D4 (--1LogonWallpaperShare@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<LogonWallpaperShare>::operator()(__int64 a1, LogonWallpaperShare *a2)
{
  if ( a2 )
  {
    LogonWallpaperShare::~LogonWallpaperShare(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x28);
  }
}
