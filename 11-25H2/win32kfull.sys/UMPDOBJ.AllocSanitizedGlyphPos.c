/*
 * XREFs of ?AllocSanitizedGlyphPos@UMPDOBJ@@QEAAPEAU_GLYPHPOS@@PEBU2@K@Z
 * Callers:
 *     ?pstro@UMPDOBJ@@QEAAHPEAPEAU_STROBJ@@@Z
 * Callees:
 *     PALLOCMEM
 */

struct _GLYPHPOS *__fastcall UMPDOBJ::AllocSanitizedGlyphPos(
        UMPDOBJ *this,
        const struct _GLYPHPOS *a2,
        unsigned int a3)
{
  struct _GLYPHPOS *result; // rax
  POINTL *p_ptl; // rcx
  signed __int64 v7; // rbx
  __int64 v8; // r8

  result = (struct _GLYPHPOS *)PALLOCMEM(24 * a3, 1886221383LL);
  if ( result && a3 )
  {
    p_ptl = &result->ptl;
    v7 = (char *)a2 - (char *)result;
    v8 = a3;
    do
    {
      p_ptl[-2].x = *(LONG *)((char *)&p_ptl[-2].x + v7);
      *p_ptl = *(POINTL *)((char *)p_ptl + v7);
      p_ptl += 3;
      --v8;
    }
    while ( v8 );
  }
  return result;
}
