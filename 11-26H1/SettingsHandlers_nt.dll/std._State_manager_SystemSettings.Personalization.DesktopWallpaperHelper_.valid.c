/*
 * XREFs of ?valid@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ
 * Callers:
 *     ??1?$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ
 *     ?_Get_state_for_set@?$_Promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAAEAV?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@2@XZ
 *     ?_Set_exception@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z
 *     ?get@?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA?AVDesktopWallpaperHelper@Personalization@SystemSettings@@XZ
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_ResumeCoro$1
 *     _lambda_d62d06b842043f1a59a233d09cef324a_::operator()
 * Callees:
 *     <none>
 */

char __fastcall std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::valid(_BYTE *a1)
{
  char result; // al

  result = 0;
  if ( *(_QWORD *)a1 && (!a1[8] || !*(_BYTE *)(*(_QWORD *)a1 + 192LL)) )
  {
    return 1;
  }
  return result;
}
