/*
 * XREFs of Match_64
 * Callers:
 *     Match
 * Callees:
 *     DupObjData
 *     FreeDataBuffs
 *     IsCompatableDSDTRevision
 *     MatchData_64
 *     ValidateArgTypes
 */

__int64 __fastcall Match_64(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  void *v4; // r8
  __int64 v5; // rax
  unsigned int *v6; // rbp
  unsigned int v7; // esi
  __int64 v8; // r9
  unsigned __int64 v9; // rcx
  __int64 v10; // r10
  unsigned __int64 v11; // rcx
  __int128 v13; // [rsp+20h] [rbp-38h] BYREF
  __int128 v14; // [rsp+30h] [rbp-28h]
  __int64 v15; // [rsp+40h] [rbp-18h]

  v3 = ValidateArgTypes(a1, *(_QWORD *)(a2 + 80), 0, "PIIIII");
  if ( !v3 )
  {
    v5 = *(_QWORD *)(a2 + 80);
    v6 = *(unsigned int **)(v5 + 32);
    v13 = 0LL;
    v15 = 0LL;
    v14 = 0LL;
    v7 = *(_DWORD *)(v5 + 216);
    while ( 1 )
    {
      FreeDataBuffs((__int64)&v13, 1LL, v4);
      if ( v7 >= *v6 )
      {
        goto LABEL_9;
      }
      v3 = DupObjData(gpheapGlobal, (__int64)&v13, (__int64)&v6[8 * v7 + 2 + 2 * v7]);
      LODWORD(v8) = v3;
      if ( !v3
        && WORD1(v13) == 1
        && MatchData_64(v14, *(_DWORD *)(*(_QWORD *)(a2 + 80) + 56LL), *(_QWORD *)(*(_QWORD *)(a2 + 80) + 96LL), v3)
        && MatchData_64(v9, *(_DWORD *)(v10 + 136), *(_QWORD *)(v10 + 176), v8) )
      {
        break;
      }
      ++v7;
      if ( (_DWORD)v8 )
      {
        if ( (_DWORD)v8 != -1072431100 )
        {
          goto LABEL_13;
        }
LABEL_9:
        *(_WORD *)(*(_QWORD *)(a2 + 88) + 2LL) = 1;
        v11 = (-(__int64)IsCompatableDSDTRevision() & 0xFFFFFFFF00000000uLL) + 0xFFFFFFFF;
        v3 = 0;
        goto LABEL_12;
      }
    }
    v11 = v7;
    *(_WORD *)(*(_QWORD *)(a2 + 88) + 2LL) = 1;
LABEL_12:
    *(_QWORD *)(*(_QWORD *)(a2 + 88) + 16LL) = v11;
LABEL_13:
    FreeDataBuffs((__int64)&v13, 1LL, v4);
  }
  return v3;
}
