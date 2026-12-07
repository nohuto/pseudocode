/*
 * XREFs of FreeData
 * Callers:
 *     FreeData
 *     FreeDataBuffs
 * Callees:
 *     FreeData
 *     FreeDataBuffs
 *     FreeObjData
 */

__int64 __fastcall FreeData(__int64 a1, __int64 a2, void *a3)
{
  __int64 result; // rax
  __int64 v5; // rcx

  if ( (*(_BYTE *)a1 & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 8);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 8), 0xFFFFFFFF) == 1 && (*(_BYTE *)v5 & 8) != 0 )
    {
      FreeData();
    }
  }
  else if ( *(_QWORD *)(a1 + 32) && *(int *)(a1 + 8) <= 0 )
  {
    if ( *(_WORD *)(a1 + 2) == 4 )
    {
      FreeDataBuffs(*(_QWORD *)(a1 + 32) + 8LL, **(unsigned int **)(a1 + 32));
    }
    FreeObjData(a1, a2, a3);
  }
  result = 0LL;
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  return result;
}
