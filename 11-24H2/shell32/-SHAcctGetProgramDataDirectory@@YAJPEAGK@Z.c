/*
 * XREFs of ?SHAcctGetProgramDataDirectory@@YAJPEAGK@Z @ 0x18052FC64
 * Callers:
 *     ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x18052FCB8 (-SHAcctGetUserPicturePath@@YAJPEAGK@Z.c)
 *     ?SHGetDefaultGuestPicturePath@@YAJPEAGK@Z @ 0x18052FD2C (-SHGetDefaultGuestPicturePath@@YAJPEAGK@Z.c)
 *     ?_GetDefaultUserPicturePath@@YAJPEAGK@Z @ 0x1805302B8 (-_GetDefaultUserPicturePath@@YAJPEAGK@Z.c)
 * Callees:
 *     <none>
 */

signed int __fastcall SHAcctGetProgramDataDirectory(LPWSTR lpDst)
{
  signed int result; // eax
  DWORD v2; // eax

  result = -2147024809;
  if ( lpDst )
  {
    v2 = ExpandEnvironmentStringsW(L"%ProgramData%", lpDst, 0x104u);
    if ( v2 )
      return v2 > 0x104 ? 0x8007007A : 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
