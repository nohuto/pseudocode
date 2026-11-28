/*
 * XREFs of ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800E21F8
 * Callers:
 *     ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBGPEAGK@Z012I@Z @ 0x1800E20D0 (-_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBGPEAGK@Z012I@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013FC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 *     CompareStringW @ 0x180032F20 (CompareStringW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800467D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ExpandEnvironmentStringSimple@@YAKPEAXPEBGPEAGK@Z @ 0x1800E22EC (-_ExpandEnvironmentStringSimple@@YAKPEAXPEBGPEAGK@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall _UnExpandEnvironmentString(
        unsigned int (*a1)(void *, const unsigned __int16 *, unsigned __int16 *, unsigned int),
        void *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        signed int a6)
{
  unsigned int v8; // eax
  __int64 v9; // rdi
  int v11; // ebx
  unsigned int v12; // r11d
  WCHAR String1[264]; // [rsp+30h] [rbp-238h] BYREF

  v8 = _ExpandEnvironmentStringSimple(0LL, a4, String1, 0x104u);
  if ( !v8 )
    return 0LL;
  v9 = v8 - 1;
  if ( CompareStringW(0x800u, 0x10000001u, String1, v8 - 1, a3, v8 - 1) != 2 )
    return 0LL;
  v11 = lstrlenW(a3) - v9;
  if ( v11 + lstrlenW(a4) >= a6 )
    return 0LL;
  StringCchCopyW(a5, (unsigned int)a6, a4);
  StringCchCatW(a5, v12, (unsigned __int16 *)&a3[v9]);
  return 1LL;
}
