/*
 * XREFs of ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z
 * Callers:
 *     ?HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z
 * Callees:
 *     ?_KeepLastGroup@@YAXPEBG@Z
 *     ?_SameLastGroup@@YAHPEBG@Z
 *     ?GetGroupPath@@YAJPEBGPEAGKH@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     OpenGroup
 */

__int64 __fastcall DDE_CreateGroup(const unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3)
{
  unsigned int v3; // edi
  WCHAR *v5; // rbx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = 0;
  if ( *a2 - 1 <= 2 && (int)GetGroupPath((WCHAR *)&a1[a2[1]], pszPath, *(_DWORD *)a3) >= 0 )
  {
    v3 = 1;
    if ( !(unsigned int)_SameLastGroup(pszPath) )
    {
      v5 = (WCHAR *)((char *)a3 + 48);
      if ( (int)StringCchCopyW((char *)v5, 260LL, (char *)pszPath) >= 0 )
      {
        if ( (unsigned int)PathFileExistsAndAttributesW((__int64)v5, 0LL) )
        {
LABEL_8:
          OpenGroup(v5);
          _KeepLastGroup(v5);
          return v3;
        }
        if ( CreateDirectoryW(v5, 0LL) )
        {
          SHChangeNotify(8, 5u, v5, 0LL);
          goto LABEL_8;
        }
      }
      return 0;
    }
  }
  return v3;
}
