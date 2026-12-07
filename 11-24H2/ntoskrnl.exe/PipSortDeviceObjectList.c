/*
 * XREFs of PipSortDeviceObjectList
 * Callers:
 *     IopSortRelationListForRemove
 * Callees:
 *     PipVisitDeviceObjectListEntry
 *     qsort
 */

__int64 __fastcall PipSortDeviceObjectList(int **a1)
{
  __int64 v1; // r11
  size_t v3; // rbx
  _DWORD *v4; // rdi
  _DWORD *v5; // rax
  __int64 v6; // rdx
  _DWORD *v7; // rsi
  int v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = (unsigned int)**a1;
  v4 = *a1 + 4;
  if ( (_DWORD)v3 )
  {
    v5 = *a1 + 8;
    v6 = (unsigned int)v3;
    do
    {
      *v5 &= ~2u;
      v5 += 6;
      --v6;
    }
    while ( v6 );
  }
  v9 = 1;
  v7 = v4 + 4;
  if ( (_DWORD)v3 )
  {
    do
    {
      if ( (*v7 & 4) != 0 )
      {
        PipVisitDeviceObjectListEntry(&v4[6 * v1], *a1, &v9);
      }
      v1 = (unsigned int)(v1 + 1);
      v7 += 6;
    }
    while ( (unsigned int)v1 < (unsigned int)v3 );
  }
  qsort(v4, v3, 0x18uLL, PipSortDevicesByOrdinal);
  return 0LL;
}
