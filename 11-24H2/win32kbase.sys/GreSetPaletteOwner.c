/*
 * XREFs of GreSetPaletteOwner
 * Callers:
 *     <none>
 * Callees:
 *     HmgSetOwner
 */

__int64 __fastcall GreSetPaletteOwner(__int64 a1, unsigned int a2)
{
  unsigned int v3; // edi
  unsigned int v4; // ebx

  v3 = a1;
  v4 = 0;
  if ( a1 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1) + 88) + 3008LL) + 120LL) )
  {
    return (unsigned int)HmgSetOwner(v3, a2, 8);
  }
  return v4;
}
