/*
 * XREFs of ?vecOutDraw@WIDENER@pathwide@@IEAA?AVEVECTORFX@@XZ
 * Callers:
 *     ?vAddRoundJoin@WIDENER@pathwide@@IEAAXH@Z
 * Callees:
 *     ?vDetermineDrawVertex@WIDEPENOBJ@pathwide@@QEAAXAEAVEVECTORFX@@AEAVLINEDATA@2@@Z
 */

_QWORD *__fastcall pathwide::WIDENER::vecOutDraw(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  int *v5; // rdx
  int v6; // ecx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  _QWORD *result; // rax

  v2 = *(_QWORD *)(a1 + 712);
  if ( (*(_DWORD *)v2 & 8) == 0 )
  {
    pathwide::WIDEPENOBJ::vDetermineDrawVertex(
      (pathwide::WIDEPENOBJ *)(a1 + 816),
      (struct EVECTORFX *)(v2 + 48),
      (struct pathwide::LINEDATA *)v2);
    v5 = *(int **)(v2 + 16);
    v6 = *v5;
    if ( (*(_DWORD *)v2 & 1) != 0 )
    {
      v6 = -v6;
      *(_DWORD *)(v2 + 72) = v6;
      v7 = -v5[1];
    }
    else
    {
      *(_DWORD *)(v2 + 72) = v6;
      v7 = v5[1];
    }
    *(_DWORD *)(v2 + 76) = v7;
    *(_DWORD *)v2 |= 8u;
    *(_DWORD *)(v2 + 72) = ((v6 >> 31) + 4 + v6) & 0xFFFFFFF8;
    v8 = *(_DWORD *)(v2 + 76);
    if ( v8 < 0 )
    {
      v9 = v8 + 3;
    }
    else
    {
      v9 = v8 + 4;
    }
    *(_DWORD *)(v2 + 76) = v9 & 0xFFFFFFF8;
  }
  result = a2;
  *a2 = *(_QWORD *)(*(_QWORD *)(a1 + 712) + 72LL);
  return result;
}
