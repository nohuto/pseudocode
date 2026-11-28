/*
 * XREFs of SHSaveLibraryInFolderPath @ 0x1801FA4FC
 * Callers:
 *     ?_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellLibrary@@@Z @ 0x1801F9B3C (-_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellL.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHSaveLibraryInFolderPath(__int64 *a1, const WCHAR *a2, __int64 a3, __int64 a4, __int64 a5)
{
  HRESULT v6; // ebx
  __int64 v7; // rax
  void *v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = 0LL;
  v6 = SHCreateItemFromParsingName(a2, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v9);
  if ( v6 >= 0 )
  {
    v7 = *a1;
    a5 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64 *, void *, const wchar_t *, _QWORD, __int64 *))(v7 + 144))(
           a1,
           v9,
           L"Slideshow",
           0LL,
           &a5);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 16LL))(a5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
