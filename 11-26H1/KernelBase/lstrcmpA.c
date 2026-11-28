/*
 * XREFs of lstrcmpA @ 0x1801005B0
 * Callers:
 *     UrlCompareA @ 0x180138AD0 (UrlCompareA.c)
 * Callees:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 */

int __stdcall lstrcmpA(LPCSTR lpString1, LPCSTR lpString2)
{
  const CHAR *v3; // rdi
  int v4; // eax
  const CHAR *v6; // rbx
  CHAR v7; // al

  v3 = lpString1;
  v4 = CompareStringA(0x400u, 0x40000000u, lpString1, -1, lpString2, -1);
  if ( v4 )
    return v4 - 2;
  v4 = CompareStringA(0x800u, 0x40000000u, v3, -1, lpString2, -1);
  if ( v4 )
    return v4 - 2;
  if ( !v3 )
    return -(lpString2 != 0LL);
  if ( !lpString2 )
    return 1;
  v6 = (const CHAR *)(lpString2 - v3);
  while ( 1 )
  {
    v7 = *v3;
    if ( *v3 != v6[(_QWORD)v3] )
      break;
    ++v3;
    if ( !v7 )
      return 0;
  }
  return *v3 < (unsigned int)v6[(_QWORD)v3] ? -1 : 1;
}
