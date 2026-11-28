/*
 * XREFs of ??1LogonWallpaperShare@@QEAA@XZ @ 0x1805207D4
 * Callers:
 *     ??R?$default_delete@VLogonWallpaperShare@@@std@@QEBAXPEAVLogonWallpaperShare@@@Z @ 0x18050A20C (--R-$default_delete@VLogonWallpaperShare@@@std@@QEBAXPEAVLogonWallpaperShare@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Disconnect@LogonWallpaperShare@@QEAAXXZ @ 0x180520800 (-Disconnect@LogonWallpaperShare@@QEAAXXZ.c)
 */

void __fastcall LogonWallpaperShare::~LogonWallpaperShare(std::_Ref_count_base **this)
{
  std::_Ref_count_base *v2; // rcx

  LogonWallpaperShare::Disconnect((LogonWallpaperShare *)this);
  v2 = this[1];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
}
