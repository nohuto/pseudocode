/*
 * XREFs of ApiSetpEvaluateContract
 * Callers:
 *     ApiSetQuerySchemaInfo2_V7
 *     ApiSetQuerySchemaInfo_V7
 * Callees:
 *     ApiSetpIsFeatureEnabled
 *     ApiSetpSearchForSectionIndex_V7
 */

__int64 __fastcall ApiSetpEvaluateContract(__int64 a1, __int64 a2)
{
  int v3; // esi
  unsigned __int16 v5; // ax
  __int64 v6; // r8
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdx
  unsigned __int16 v9; // ax
  __int64 v10; // r9
  __int64 v11; // rcx
  unsigned __int16 v13; // ax
  __int64 v14; // rax
  __int64 v15; // rcx

  v3 = 0;
  if ( *(_DWORD *)(a2 + 12) == 1 )
  {
    v13 = ApiSetpSearchForSectionIndex_V7(a1, (unsigned int *)(a1 + 44), a2, 1);
    if ( v13 != 0xFFFF )
    {
      LOWORD(v6) = *(_WORD *)(a1 + 18);
      v8 = *(unsigned int *)(a1 + 44) + v13 * (unsigned __int64)*(unsigned __int8 *)(a1 + 52) - (unsigned __int16)v6;
      goto LABEL_14;
    }
    return 241LL;
  }
  if ( *(_DWORD *)(a2 + 12) == 2 )
  {
    v9 = ApiSetpSearchForSectionIndex_V7(a1, (unsigned int *)(a1 + 56), a2, 0);
    if ( v9 != 0xFFFF )
    {
      v10 = *(unsigned __int16 *)(a1 + 18);
      v11 = *(unsigned int *)(a1 + 56) + v9 * (unsigned __int64)*(unsigned __int8 *)(a1 + 64) - v10;
      if ( (*(_BYTE *)(v11 + a1 + 6) & 2) != 0 )
      {
        return 243LL;
      }
      LOWORD(v6) = *(_WORD *)(a1 + 18);
      v3 = *(_DWORD *)(v11 + a1 + 8);
      v8 = *(unsigned int *)(a1 + 44)
         + *(unsigned __int8 *)(a1 + 52) * (unsigned __int64)*(unsigned __int16 *)(v11 + a1 + 4)
         - v10;
      goto LABEL_14;
    }
    return 241LL;
  }
  if ( *(_DWORD *)(a2 + 12) != 3 )
  {
    return 241LL;
  }
  v5 = ApiSetpSearchForSectionIndex_V7(a1, (unsigned int *)(a1 + 68), a2, 0);
  if ( v5 == 0xFFFF )
  {
    return 241LL;
  }
  v6 = *(unsigned __int16 *)(a1 + 18);
  v7 = a1 + *(unsigned __int8 *)(a1 + 76) * (unsigned __int64)v5 - v6 + *(unsigned int *)(a1 + 68);
  if ( (unsigned int)*(_WORD *)(a2 + 24) > *(unsigned __int8 *)(v7 + 9) )
  {
    return 241LL;
  }
  v8 = *(unsigned int *)(a1 + 44) + *(unsigned __int8 *)(a1 + 52) * (unsigned __int64)*(unsigned __int16 *)(v7 + 4) - v6;
LABEL_14:
  if ( (*(_BYTE *)(v8 + a1 + 10) & 2) == 0 )
  {
    return 242LL;
  }
  v14 = *(unsigned __int16 *)(v8 + a1 + 4);
  if ( (unsigned __int16)v14 >= *(_WORD *)(a1 + 96) )
  {
    return 242LL;
  }
  v15 = a1 + *(unsigned int *)(a1 + 92) + v14 * *(unsigned __int8 *)(a1 + 100) - (unsigned __int16)v6;
  if ( !v15 )
  {
    return 242LL;
  }
  if ( *(_BYTE *)(v15 + 10) > *(_BYTE *)(a1 + 3) )
  {
    return 244LL;
  }
  if ( v3 )
  {
    return !ApiSetpIsFeatureEnabled(v3) ? 0xF5 : 0;
  }
  return 0LL;
}
