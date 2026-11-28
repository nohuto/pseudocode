/*
 * XREFs of ?GetCommandGlyph@@YAJPEBGPEAPEAGPEAI@Z @ 0x180483EB4
 * Callers:
 *     ?_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAUIItemCommand@Storage@Internal@Windows@@@Z @ 0x1804845BC (-_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAU.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall GetCommandGlyph(LPCWCH lpString2, char **a2, unsigned int *a3)
{
  char v3; // si
  unsigned __int64 v4; // rbx
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  const WCHAR *v11; // r8

  *a2 = 0LL;
  *a3 = 0;
  v3 = 0;
  v4 = 0LL;
  v8 = -2147023728;
  do
  {
    if ( v3 )
      break;
    if ( CompareStringOrdinal((&off_180641830)[v4], -1, lpString2, -1, 1) == 2 )
    {
      v11 = *(&off_180641830 + v4 + 1);
      v3 = 1;
      if ( v11 )
      {
        v8 = _AllocString<CTCoAllocPolicy>(v10, v9, v11, a2);
        if ( v8 >= 0 )
          *a3 = (unsigned int)(&off_180641830)[v4 + 1];
      }
    }
    v4 += 4LL;
  }
  while ( v4 < 72 );
  return (unsigned int)v8;
}
