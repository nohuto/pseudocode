/*
 * XREFs of ?valid@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ @ 0x180179140
 * Callers:
 *     ??1?$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ @ 0x180173E70 (--1-$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ.c)
 *     _lambda_d62d06b842043f1a59a233d09cef324a_::operator() @ 0x1801741FC (_lambda_d62d06b842043f1a59a233d09cef324a_--operator().c)
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_ResumeCoro$1 @ 0x180176AE0 (_anonymous_namespace_--InitDesktopWallpaperHelperAsync$_ResumeCoro$1.c)
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync @ 0x180176C10 (_anonymous_namespace_--InitDesktopWallpaperHelperAsync.c)
 *     ?_Get_state_for_set@?$_Promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAAEAV?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@2@XZ @ 0x1801786C8 (-_Get_state_for_set@-$_Promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEA.c)
 *     ?_Set_exception@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z @ 0x18017892C (-_Set_exception@-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@Q.c)
 *     ?get@?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA?AVDesktopWallpaperHelper@Personalization@SystemSettings@@XZ @ 0x180178E04 (-get@-$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA-AVDesktopWallpa.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::valid(_BYTE *a1)
{
  char result; // al

  result = 0;
  if ( *(_QWORD *)a1 && (!a1[8] || !*(_BYTE *)(*(_QWORD *)a1 + 192LL)) )
    return 1;
  return result;
}
