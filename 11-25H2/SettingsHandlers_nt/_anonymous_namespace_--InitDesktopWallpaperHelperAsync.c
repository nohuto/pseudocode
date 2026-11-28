/*
 * XREFs of _anonymous_namespace_::InitDesktopWallpaperHelperAsync @ 0x1801D0110
 * Callers:
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ @ 0x1801CE7B0 (--0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_InitCoro$2 @ 0x1801CFF04 (_anonymous_namespace_--InitDesktopWallpaperHelperAsync$_InitCoro$2.c)
 */

__int64 __fastcall anonymous_namespace_::InitDesktopWallpaperHelperAsync(__int64 a1)
{
  void *v2; // rax
  int v4; // [rsp+80h] [rbp+8h] BYREF

  v2 = operator new(0x50uLL);
  v4 = 0;
  anonymous_namespace_::InitDesktopWallpaperHelperAsync__InitCoro_2(&v4, (__int64)v2 + 32, a1);
  return a1;
}
