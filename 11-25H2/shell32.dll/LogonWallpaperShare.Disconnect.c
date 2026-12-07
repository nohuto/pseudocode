/*
 * XREFs of ?Disconnect@LogonWallpaperShare@@QEAAXXZ
 * Callers:
 *     ??1LogonWallpaperShare@@QEAA@XZ
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Stop@Connection@LogonWallpaperShare@@QEAAXXZ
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
  {
    LogonWallpaperShare::Connection::Stop(v1);
  }
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
}
