/*
 * XREFs of GreSetPaletteOwner
 * Callers:
 *     <none>
 * Callees:
 *     HmgSetOwner
 */

__int64 __fastcall GreSetPaletteOwner(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // esi
  unsigned int v6; // ebx

  v4 = a2;
  v6 = 0;
  if ( a1 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 3008LL) + 120LL) )
  {
    return (unsigned int)HmgSetOwner(a1, v4, 8);
  }
  return v6;
}
