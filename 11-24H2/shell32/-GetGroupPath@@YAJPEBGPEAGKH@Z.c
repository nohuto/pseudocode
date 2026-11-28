/*
 * XREFs of ?GetGroupPath@@YAJPEBGPEAGKH@Z @ 0x1804CC83C
 * Callers:
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804CAF00 (-DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_DeleteGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804CB000 (-DDE_DeleteGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804CB890 (-DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?FileName_MakeLegal@@YAXPEAG@Z @ 0x1804CC394 (-FileName_MakeLegal@@YAXPEAG@Z.c)
 *     ?MapGroupName@@YAJPEBGPEAGK@Z @ 0x1804CD18C (-MapGroupName@@YAJPEBGPEAGK@Z.c)
 */

__int64 __fastcall GetGroupPath(WCHAR *a1, PWSTR psz, char a3)
{
  int v6; // ebx
  unsigned int v7; // r8d
  int v8; // eax
  wchar_t *v9; // r8
  int v10; // eax
  WCHAR pszMore[264]; // [rsp+30h] [rbp-238h] BYREF

  v6 = -2147024809;
  if ( psz )
    *psz = 0;
  if ( a1 )
  {
    if ( ((a3 & 0x20) == 0 || *a1) && lstrcmpiW(a1, L"StartUp") )
    {
      if ( (a3 & 0x10) != 0 )
      {
        v8 = lstrcmpiW(a1, L"MediaRecorder");
        v9 = L"Media Recorder";
        if ( v8 )
          v9 = a1;
        v10 = StringCchCopyW((char *)pszMore, 260LL, (char *)v9);
      }
      else
      {
        v10 = MapGroupName(a1, pszMore, v7);
      }
      v6 = v10;
      if ( v10 >= 0 )
      {
        v6 = SHGetFolderPathEx(&FOLDERID_Programs, 0x8000LL, 0LL, psz, 260);
        if ( v6 >= 0 )
        {
          FileName_MakeLegal(pszMore);
          PathCchAppend(psz, 0x104uLL, pszMore);
          PathQualify(psz);
        }
      }
    }
    else
    {
      return (unsigned int)SHGetFolderPathEx(&FOLDERID_Startup, 0x8000LL, 0LL, psz, 260);
    }
  }
  return (unsigned int)v6;
}
