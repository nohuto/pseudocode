/*
 * XREFs of ?SetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJK@Z @ 0x1801993C4
 * Callers:
 *     ?Invoke@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180120B50 (-Invoke@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180124E20 (-SetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Fou.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Personalization::DesktopWallpaperHelper::SetBackgroundColor(
        SystemSettings::Personalization::DesktopWallpaperHelper *this)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)this;
  result = 2147500037LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 64LL))(v1);
  return result;
}
