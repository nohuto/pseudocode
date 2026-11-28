/*
 * XREFs of ?IsAppIdInTheList@PenSettings@SystemSettings@@YA_NPEBQEBGIPEBG@Z @ 0x1802C6BF0
 * Callers:
 *     ?IsBlockedAumid@PenSettings@SystemSettings@@YA_NPEBG@Z @ 0x1802C6C74 (-IsBlockedAumid@PenSettings@SystemSettings@@YA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::PenSettings::IsAppIdInTheList(
        PCNZWCH *this,
        const unsigned __int16 *const *a2,
        const WCHAR *a3,
        const unsigned __int16 *a4)
{
  char v4; // di
  unsigned int v6; // ebx
  unsigned int v7; // esi

  v4 = 0;
  v6 = 0;
  v7 = (unsigned int)a2;
  while ( v6 < v7 )
  {
    if ( CompareStringW(0x7Fu, 1u, a3, -1, this[v6], -1) == 2 )
      return 1;
    ++v6;
  }
  return v4;
}
