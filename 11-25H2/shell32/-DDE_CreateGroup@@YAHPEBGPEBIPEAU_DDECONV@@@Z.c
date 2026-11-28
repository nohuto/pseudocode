/*
 * XREFs of ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804D6AE0
 * Callers:
 *     ?HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z @ 0x1804D8AB4 (-HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetGroupPath@@YAJPEBGPEAGKH@Z @ 0x1804D841C (-GetGroupPath@@YAJPEBGPEAGKH@Z.c)
 *     ?_KeepLastGroup@@YAXPEBG@Z @ 0x1804DA0D4 (-_KeepLastGroup@@YAXPEBG@Z.c)
 *     ?_SameLastGroup@@YAHPEBG@Z @ 0x1804DA178 (-_SameLastGroup@@YAHPEBG@Z.c)
 *     OpenGroup @ 0x1804DA388 (OpenGroup.c)
 */

__int64 __fastcall DDE_CreateGroup(const unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3, int a4)
{
  unsigned int v4; // edi
  WCHAR *v6; // rbx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = 0;
  if ( *a2 - 1 <= 2 && (int)GetGroupPath(&a1[a2[1]], pszPath, *(_DWORD *)a3, a4) >= 0 )
  {
    v4 = 1;
    if ( !(unsigned int)_SameLastGroup(pszPath) )
    {
      v6 = (WCHAR *)((char *)a3 + 48);
      if ( (int)StringCchCopyW((char *)v6, 260LL, (char *)pszPath) >= 0 )
      {
        if ( (unsigned int)PathFileExistsAndAttributesW(v6, 0LL) )
        {
LABEL_8:
          OpenGroup(v6);
          _KeepLastGroup(v6);
          return v4;
        }
        if ( CreateDirectoryW(v6, 0LL) )
        {
          SHChangeNotify(8, 5u, v6, 0LL);
          goto LABEL_8;
        }
      }
      return 0;
    }
  }
  return v4;
}
