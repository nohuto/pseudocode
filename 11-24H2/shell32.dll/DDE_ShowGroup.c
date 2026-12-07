/*
 * XREFs of ?DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_KeepLastGroup@@YAXPEBG@Z
 *     ?_SameLastGroup@@YAHPEBG@Z
 *     ?GetGroupPath@@YAJPEBGPEAGKH@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     OpenGroup
 */

__int64 __fastcall DDE_ShowGroup(const unsigned __int16 *a1, const unsigned int *a2, WCHAR *a3)
{
  unsigned int v3; // ebx
  int v7; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-238h] BYREF

  v3 = 0;
  if ( *a2 - 2 <= 1
    && (int)GetGroupPath((WCHAR *)&a1[a2[1]], pszPath, *(_DWORD *)a3) >= 0
    && (unsigned int)PathFileExistsAndAttributesW((__int64)pszPath, 0LL) )
  {
    v7 = StrToIntW(&a1[a2[2]]);
    if ( (v7 == 1 || v7 == 4 || v7 == 5 || v7 == 8) && (unsigned int)_SameLastGroup(pszPath) )
    {
      return 1;
    }
    if ( (int)StringCchCopyW((char *)a3 + 48, 260LL, (char *)pszPath) >= 0 )
    {
      _KeepLastGroup(a3 + 24);
      OpenGroup(a3 + 24);
      return 1;
    }
  }
  return v3;
}
