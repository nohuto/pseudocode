/*
 * XREFs of ?_Get_state_for_set@?$_Promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAAEAV?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@2@XZ
 * Callers:
 *     ?unhandled_exception@promise_type@?$coroutine_traits@V?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@$$V@experimental@std@@QEAAXXZ
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_ResumeCoro$1
 * Callees:
 *     ?_Throw_future_error2@std@@YAXW4future_errc@1@@Z
 */

_BYTE *__fastcall std::_Promise<SystemSettings::Personalization::DesktopWallpaperHelper>::_Get_state_for_set(_BYTE *a1)
{
  if ( !*(_QWORD *)a1 || a1[8] && *(_BYTE *)(*(_QWORD *)a1 + 144LL) )
  {
    std::_Throw_future_error2(4);
  }
  return a1;
}
