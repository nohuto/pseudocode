/*
 * XREFs of Match_32
 * Callers:
 *     Match
 * Callees:
 *     DupObjData
 *     FreeDataBuffs
 *     IsCompatableDSDTRevision
 *     MatchData_32
 *     ValidateArgTypes
 */

__int64 __fastcall Match_32(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rax
  unsigned int *v5; // rbp
  unsigned int v6; // esi
  unsigned int v7; // ecx
  __int64 v8; // r9
  __int128 v10; // [rsp+20h] [rbp-58h] BYREF
  __int128 v11; // [rsp+30h] [rbp-48h]
  __int64 v12; // [rsp+40h] [rbp-38h]

  v3 = ValidateArgTypes(a1, *(_QWORD *)(a2 + 80), 0, (__int64)"PIIIII");
  if ( !v3 )
  {
    v12 = 0LL;
    v4 = *(_QWORD *)(a2 + 80);
    v10 = 0LL;
    v11 = 0LL;
    v5 = *(unsigned int **)(v4 + 32);
    v6 = *(_DWORD *)(v4 + 216);
    while ( 1 )
    {
      FreeDataBuffs((__int64)&v10, 1uLL);
      if ( v6 >= *v5 )
      {
        goto LABEL_10;
      }
      v3 = DupObjData(gpheapGlobal, (__int64)&v10, (__int64)&v5[8 * v6 + 2 + 2 * v6]);
      if ( !v3
        && WORD1(v10) == 1
        && MatchData_32(v11, *(_DWORD *)(*(_QWORD *)(a2 + 80) + 56LL), *(_DWORD *)(*(_QWORD *)(a2 + 80) + 96LL))
        && MatchData_32(v7, *(_DWORD *)(v8 + 136), *(_DWORD *)(v8 + 176)) )
      {
        break;
      }
      ++v6;
      if ( v3 )
      {
        if ( v3 != -1072431100 )
        {
          goto LABEL_11;
        }
LABEL_10:
        *(_WORD *)(*(_QWORD *)(a2 + 88) + 2LL) = 1;
        IsCompatableDSDTRevision();
        v3 = 0;
        *(_DWORD *)(*(_QWORD *)(a2 + 88) + 16LL) = -1;
        goto LABEL_11;
      }
    }
    *(_WORD *)(*(_QWORD *)(a2 + 88) + 2LL) = 1;
    *(_DWORD *)(*(_QWORD *)(a2 + 88) + 16LL) = v6;
LABEL_11:
    FreeDataBuffs((__int64)&v10, 1uLL);
  }
  return v3;
}
