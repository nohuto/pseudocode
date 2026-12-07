/*
 * XREFs of ?GetValue@TaskbarLocation@Taskbar@SystemSettings@@AEAAKXZ
 * Callers:
 *     ?GetPossibleValues@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ?EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ
 *     ?GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarLocation::GetValue(SystemSettings::Taskbar::TaskbarLocation *this)
{
  SystemSettings::Taskbar::MultimonEnabled *v2; // rcx
  __int64 result; // rax

  if ( (int)SystemSettings::Taskbar::TaskbarLocation::EnsureInitialized(this) < 0 )
  {
    return 0LL;
  }
  if ( !SystemSettings::Taskbar::MultimonEnabled::GetValue(v2) )
  {
    return *((unsigned int *)this + 91);
  }
  result = 4LL;
  if ( *((_DWORD *)this + 92) != 4 )
  {
    return *((unsigned int *)this + 91);
  }
  return result;
}
