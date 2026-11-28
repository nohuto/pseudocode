/*
 * XREFs of ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x180142444
 * Callers:
 *     ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBDPEADK@Z012I@Z @ 0x180142324 (-_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBDPEADK@Z012I@Z.c)
 * Callees:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18001AFE8 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     lstrlenA @ 0x18001B700 (lstrlenA.c)
 *     ?StringCchCatA@@YAJPEAD_KPEBD@Z @ 0x18014227C (-StringCchCatA@@YAJPEAD_KPEBD@Z.c)
 *     ?_ExpandEnvironmentStringSimple@@YAKPEAXPEBDPEADK@Z @ 0x18014230C (-_ExpandEnvironmentStringSimple@@YAKPEAXPEBDPEADK@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall _UnExpandEnvironmentString(
        unsigned int (*a1)(void *, const char *, char *, unsigned int),
        void *a2,
        const char *a3,
        char *a4,
        char *a5,
        signed int a6)
{
  int v8; // eax
  int v9; // edi
  int v10; // ebx
  unsigned int v11; // r10d
  CHAR String1[272]; // [rsp+30h] [rbp-138h] BYREF

  v8 = _ExpandEnvironmentStringSimple(0LL, a4, String1, 0x104u);
  if ( !v8 )
    return 0LL;
  v9 = v8 - 1;
  if ( CompareStringA(0x800u, 0x10000001u, String1, v8 - 1, a3, v8 - 1) != 2 )
    return 0LL;
  v10 = lstrlenA(a3) - v9;
  if ( v10 + lstrlenA(a4) >= a6 )
    return 0LL;
  StringCchCopyA(a5, (unsigned int)a6, a4);
  StringCchCatA(a5, v11, &a3[v9]);
  return 1LL;
}
