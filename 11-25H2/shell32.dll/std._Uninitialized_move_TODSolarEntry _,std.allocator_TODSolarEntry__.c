/*
 * XREFs of ??$_Uninitialized_move@PEAUTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@YAPEAUTODSolarEntry@@QEAU1@0PEAU1@AEAV?$allocator@UTODSolarEntry@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@UTODSolarEntry@@@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@AEAAPEAUTODSolarEntry@@QEAU2@$$QEAU2@@Z
 *     ??$_Reallocate@$0A@@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@AEAAXAEA_K@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UTODSolarEntry@@@std@@@std@@YAXPEAUTODSolarEntry@@QEAU1@AEAV?$allocator@UTODSolarEntry@@@0@@Z
 */

_DWORD *__fastcall std::_Uninitialized_move<TODSolarEntry *>(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v4; // r8
  char *v5; // r9

  if ( a1 != a2 )
  {
    v4 = a1 + 8;
    v5 = (char *)a3 - a1;
    do
    {
      *a3 = *(_DWORD *)(v4 - 8);
      a3 += 10;
      *(_OWORD *)&v5[v4] = 0LL;
      *(_QWORD *)&v5[v4 + 16] = 0LL;
      *(_QWORD *)&v5[v4 + 24] = 0LL;
      *(_OWORD *)&v5[v4] = *(_OWORD *)v4;
      *(_OWORD *)&v5[v4 + 16] = *(_OWORD *)(v4 + 16);
      *(_QWORD *)(v4 + 16) = 0LL;
      *(_QWORD *)(v4 + 24) = 7LL;
      *(_WORD *)v4 = 0;
      v4 += 40LL;
    }
    while ( v4 - 8 != a2 );
  }
  std::_Destroy_range<std::allocator<TODSolarEntry>>((__int64)a3, (__int64)a3);
  return a3;
}
