/*
 * XREFs of ?GetGroupPath@@YAJPEBGPEAGKH@Z
 * Callers:
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z
 *     ?DDE_DeleteGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z
 *     ?DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z
 * Callees:
 *     ?FileName_MakeLegal@@YAXPEAG@Z
 *     ?MapGroupName@@YAJPEBGPEAGK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetGroupPath(WCHAR *a1, PWSTR psz, char a3)
{
  int v6; // ebx
  int v7; // eax
  wchar_t *v8; // r8
  int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-248h]
  WCHAR pszMore[264]; // [rsp+30h] [rbp-238h] BYREF

  v6 = -2147024809;
  if ( psz )
  {
    *psz = 0;
  }
  if ( a1 )
  {
    if ( ((a3 & 0x20) == 0 || *a1) && lstrcmpiW(a1, L"StartUp") )
    {
      if ( (a3 & 0x10) != 0 )
      {
        v7 = lstrcmpiW(a1, L"MediaRecorder");
        v8 = L"Media Recorder";
        if ( v7 )
        {
          v8 = a1;
        }
        v9 = StringCchCopyW((char *)pszMore, 260LL, (char *)v8);
      }
      else
      {
        v9 = MapGroupName((char *)a1, (char *)pszMore);
      }
      v6 = v9;
      if ( v9 >= 0 )
      {
        LODWORD(v11) = 260;
        v6 = SHGetFolderPathEx((__int64)&FOLDERID_Programs, 0x8000LL, 0LL, (__int64)psz, v11);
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
      LODWORD(v11) = 260;
      return (unsigned int)SHGetFolderPathEx((__int64)&FOLDERID_Startup, 0x8000LL, 0LL, (__int64)psz, v11);
    }
  }
  return (unsigned int)v6;
}
