/*
 * XREFs of ?SetSlideshow@CModifiedState@@QEAAJPEAUIShellItemArray@@@Z @ 0x18050E4D0
 * Callers:
 *     ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z @ 0x18050E440 (-SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1801B72B0 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?s_CreateFromShellItemArray@CFileSource@@SAJPEAUIShellItemArray@@PEAPEAV1@@Z @ 0x18059A390 (-s_CreateFromShellItemArray@CFileSource@@SAJPEAUIShellItemArray@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall CModifiedState::SetSlideshow(CFileSource **this, struct IShellItemArray *a2)
{
  struct CFileSource **v2; // rbx
  __int64 result; // rax

  *(_DWORD *)this |= 8u;
  v2 = this + 5;
  SafeRelease<CFileSource>(this + 5);
  result = CFileSource::s_CreateFromShellItemArray(a2, v2);
  if ( (_DWORD)result == -2147024809 )
    return 1LL;
  return result;
}
