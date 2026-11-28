/*
 * XREFs of IconFileExists @ 0x180242DC0
 * Callers:
 *     PutIconsInList @ 0x180243224 (PutIconsInList.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _ShellMessageBoxTextScaled @ 0x1802435CC (_ShellMessageBoxTextScaled.c)
 */

__int64 __fastcall IconFileExists(__int64 a1)
{
  WCHAR *v1; // rdi
  __int64 v3; // rcx
  WCHAR sz[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = (WCHAR *)(a1 + 564);
  if ( *(_WORD *)(a1 + 564) && (unsigned int)SHExpandEnvironmentStringsW(v1, sz, 260LL) )
  {
    PathUnquoteSpacesW(v1);
    PathUnquoteSpacesW(sz);
    if ( PathResolve(sz, 0LL, 3u) )
      return 1LL;
    ShellMessageBoxTextScaled(v3, *(_QWORD *)(a1 + 32), 8720LL);
  }
  return 0LL;
}
