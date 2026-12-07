/*
 * XREFs of ?SetSlideshow@CModifiedState@@QEAAJPEAUIShellItemArray@@@Z
 * Callers:
 *     ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z
 * Callees:
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z
 *     ?s_CreateFromShellItemArray@CFileSource@@SAJPEAUIShellItemArray@@PEAPEAV1@@Z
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
  {
    return 1LL;
  }
  return result;
}
