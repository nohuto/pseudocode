/*
 * XREFs of ??1LogonWallpaperShare@@QEAA@XZ
 * Callers:
 *     ??R?$default_delete@VLogonWallpaperShare@@@std@@QEBAXPEAVLogonWallpaperShare@@@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Disconnect@LogonWallpaperShare@@QEAAXXZ
 */

void __fastcall LogonWallpaperShare::~LogonWallpaperShare(LogonWallpaperShare::Connection **this)
{
  std::_Ref_count_base *v2; // rcx

  LogonWallpaperShare::Disconnect(this);
  v2 = this[1];
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
}
