/*
 * XREFs of ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800EA9D0
 * Callers:
 *     ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBGPEAGK@Z012I@Z @ 0x1800EA8A0 (-_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBGPEAGK@Z012I@Z.c)
 * Callees:
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 *     CompareStringW @ 0x18000EFA0 (CompareStringW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031EA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180078C70 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ExpandEnvironmentStringSimple@@YAKPEAXPEBGPEAGK@Z @ 0x1800EAAC4 (-_ExpandEnvironmentStringSimple@@YAKPEAXPEBGPEAGK@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall _UnExpandEnvironmentString(
        unsigned int (*a1)(void *, const unsigned __int16 *, unsigned __int16 *, unsigned int),
        void *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        signed int a6)
{
  unsigned int v8; // edi
  int cchCount2; // edi
  int v11; // ebx
  unsigned int v12; // r11d
  WCHAR String1[264]; // [rsp+30h] [rbp-238h] BYREF

  v8 = _ExpandEnvironmentStringSimple(0LL, a4, String1, 0x104u);
  if ( !v8 )
    return 0LL;
  cchCount2 = v8 - 1;
  if ( CompareStringW(0x800u, 0x10000001u, String1, cchCount2, a3, cchCount2) != 2 )
    return 0LL;
  v11 = lstrlenW(a3) - cchCount2;
  if ( v11 + lstrlenW(a4) >= a6 )
    return 0LL;
  StringCchCopyW((char *)a5, (unsigned int)a6, (char *)a4);
  StringCchCatW(a5, v12, (char *)&a3[cchCount2]);
  return 1LL;
}
