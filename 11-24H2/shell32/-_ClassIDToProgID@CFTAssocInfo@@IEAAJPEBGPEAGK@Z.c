/*
 * XREFs of ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z @ 0x1805C9340
 * Callers:
 *     ?Init@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x1805C8880 (-Init@CFTAssocInfo@@UEAAJKPEBG@Z.c)
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x1805C8990 (-InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z.c)
 *     ?_ClassKeyToProgID@CFTAssocInfo@@IEAAJPEAUHKEY__@@PEAGK@Z @ 0x1805C9474 (-_ClassKeyToProgID@CFTAssocInfo@@IEAAJPEAUHKEY__@@PEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18010815C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_IsValidProgID@CFTAssocInfo@@IEAAHPEBG@Z @ 0x1805C9D78 (-_IsValidProgID@CFTAssocInfo@@IEAAHPEBG@Z.c)
 */

__int64 __fastcall CFTAssocInfo::_ClassIDToProgID(CFTAssocInfo *this, WCHAR *a2, unsigned __int16 *a3)
{
  WCHAR *ExtensionW; // rdi
  unsigned int v5; // esi
  CFTAssocInfo *v6; // rcx
  CFTAssocInfo *v7; // rcx
  unsigned __int16 v9[40]; // [rsp+30h] [rbp-78h] BYREF

  ExtensionW = a2;
  v5 = -2147024809;
  if ( a2 && a3 )
  {
    *a3 = 0;
    if ( StrChrW(a2, 0x5Cu) )
      ExtensionW = PathFindExtensionW(ExtensionW);
    if ( *ExtensionW )
    {
      if ( *ExtensionW == 123 )
        StringCchPrintfW(a3, 39LL, L"CLSID\\%s", ExtensionW);
      else
        StringCchCopyW((char *)a3, 39LL, (char *)ExtensionW);
      if ( CFTAssocInfo::_IsValidProgID(v6, a3) )
      {
        return 0;
      }
      else if ( *a3
             && SHRegGetStringEx(HKEY_CLASSES_ROOT, a3, 0LL, 2u, v9, 0x27u) >= 0
             && CFTAssocInfo::_IsValidProgID(v7, v9) )
      {
        return (unsigned int)StringCchCopyW((char *)a3, 39LL, (char *)v9);
      }
    }
  }
  return v5;
}
