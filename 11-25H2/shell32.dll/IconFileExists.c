/*
 * XREFs of IconFileExists
 * Callers:
 *     PutIconsInList
 * Callees:
 *     __security_check_cookie
 *     _ShellMessageBoxTextScaled
 */

__int64 __fastcall IconFileExists(__int64 a1)
{
  WCHAR *v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 v6; // [rsp+20h] [rbp-238h]
  WCHAR sz[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = (WCHAR *)(a1 + 564);
  if ( *(_WORD *)(a1 + 564) && (unsigned int)SHExpandEnvironmentStringsW((__int64)v1, (__int64)sz, 260LL) )
  {
    PathUnquoteSpacesW(v1);
    PathUnquoteSpacesW(sz);
    if ( PathResolve(sz, 0LL, 3u) )
    {
      return 1LL;
    }
    ShellMessageBoxTextScaled(v3, *(HWND *)(a1 + 32), (const WCHAR *)0x2210, v4, v6, a1 + 44);
  }
  return 0LL;
}
