/*
 * XREFs of ?GetValue@TaskbarLocation@Taskbar@SystemSettings@@AEAAKXZ @ 0x180231B24
 * Callers:
 *     ?GetPossibleValues@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1802314A0 (-GetPossibleValues@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180231B70 (-GetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ @ 0x180230B80 (-EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ @ 0x180231870 (-GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarLocation::GetValue(SystemSettings::Taskbar::TaskbarLocation *this)
{
  SystemSettings::Taskbar::MultimonEnabled *v2; // rcx
  __int64 result; // rax

  if ( (int)SystemSettings::Taskbar::TaskbarLocation::EnsureInitialized(this) < 0 )
    return 0LL;
  if ( !SystemSettings::Taskbar::MultimonEnabled::GetValue(v2) )
    return *((unsigned int *)this + 91);
  result = 4LL;
  if ( *((_DWORD *)this + 92) != 4 )
    return *((unsigned int *)this + 91);
  return result;
}
