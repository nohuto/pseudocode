/*
 * XREFs of ?Disconnect@LogonWallpaperShare@@QEAAXXZ @ 0x180520800
 * Callers:
 *     ??1LogonWallpaperShare@@QEAA@XZ @ 0x1805207D4 (--1LogonWallpaperShare@@QEAA@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Stop@Connection@LogonWallpaperShare@@QEAAXXZ @ 0x180520844 (-Stop@Connection@LogonWallpaperShare@@QEAAXXZ.c)
 */

void __fastcall LogonWallpaperShare::Disconnect(LogonWallpaperShare::Connection **this)
{
  LogonWallpaperShare::Connection *v1; // rax
  std::_Ref_count_base *v2; // rbx

  v1 = *this;
  v2 = this[1];
  *this = 0LL;
  this[1] = 0LL;
  this[4] = (LogonWallpaperShare::Connection *)((char *)this[4] + 1);
  if ( v1 )
    LogonWallpaperShare::Connection::Stop(v1);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
}
