/*
 * XREFs of PathCanonicalizeA @ 0x1801116E0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x18001ABA8 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 */

BOOL __stdcall PathCanonicalizeA(LPSTR pszBuf, LPCSTR pszPath)
{
  DWORD v2; // ecx
  int v4; // eax

  if ( !pszBuf || (*pszBuf = 0, !pszPath) )
  {
    v2 = 87;
LABEL_3:
    SetLastError_0(v2);
    return 0;
  }
  v4 = PathCchCanonicalizeA(pszBuf, (__int64)pszPath, pszPath);
  if ( v4 < 0 )
  {
    if ( (v4 & 0x1FFF0000) == 0x70000 )
      v4 = (unsigned __int16)v4;
    v2 = v4;
    goto LABEL_3;
  }
  return 1;
}
