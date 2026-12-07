/*
 * XREFs of TraceFilterEnginepEvaluateBinaryRuleEx
 * Callers:
 *     TraceFilterEngineAllowedByRuleEx2Internal
 * Callees:
 *     TraceFilterEnginepEvaluateVariableListRule
 */

char __fastcall TraceFilterEnginepEvaluateBinaryRuleEx(__int64 a1, unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v3; // r9d
  char v4; // bl
  bool v7; // zf
  unsigned int v8; // ecx
  SIZE_T v9; // rax
  __int64 v10; // rcx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  bool v14; // al
  bool v15; // zf
  unsigned int v16; // ecx
  unsigned __int64 v17; // rcx
  SIZE_T v18; // rbp
  unsigned __int16 v19; // r13
  bool v20; // r9
  char *v21; // r15
  unsigned __int16 i; // r12
  unsigned int v23; // ecx
  int v24; // edx
  int v25; // ecx

  v3 = *(unsigned __int8 *)(a1 + 1);
  v4 = 0;
  if ( v3 > 0x83 )
  {
    v7 = v3 == 132;
    v8 = v3 - 132;
LABEL_10:
    if ( !v7 )
    {
      v12 = v8 - 1;
      if ( !v12 )
      {
        v17 = *(unsigned __int16 *)(a1 + 2);
        v18 = a3;
        if ( v17 < (unsigned __int64)a3 + 2 )
        {
          return v4;
        }
        v19 = *(_WORD *)(a1 + 4);
        v20 = 0;
        if ( ((int)v17 - 2) / (unsigned int)v19 == a3 )
        {
          v21 = (char *)(a1 + 6);
          for ( i = 0; i < v19; ++i )
          {
            if ( v20 )
            {
              break;
            }
            v20 = RtlCompareMemory(v21, a2, v18) == v18;
            v21 += v18;
          }
        }
        if ( *(_BYTE *)(a1 + 1) == 5 )
        {
          return v20;
        }
        return !v20;
      }
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 != 1 )
        {
          return 1;
        }
        v14 = TraceFilterEnginepEvaluateVariableListRule(a1 + 4, *(unsigned __int16 *)(a1 + 2), a2, a3);
        v15 = *(_BYTE *)(a1 + 1) == 7;
        goto LABEL_48;
      }
      if ( *(_WORD *)(a1 + 2) != 8 )
      {
        return v4;
      }
      v14 = 0;
      if ( a3 > 4 )
      {
        goto LABEL_27;
      }
      switch ( a3 )
      {
        case 4u:
          v16 = *(_DWORD *)a2;
          break;
        case 2u:
          v16 = *a2;
          break;
        case 1u:
          v16 = *(unsigned __int8 *)a2;
          break;
        default:
LABEL_27:
          v15 = (_BYTE)v3 == 6;
LABEL_48:
          if ( v15 )
          {
            return v14;
          }
          return !v14;
      }
      if ( *(_DWORD *)(a1 + 4) <= v16 && v16 <= *(_DWORD *)(a1 + 8) )
      {
        v14 = 1;
      }
      goto LABEL_27;
    }
    v23 = *(unsigned __int16 *)(a1 + 2);
    if ( v23 != a3 )
    {
      return v4;
    }
    v14 = 0;
    if ( a3 <= 4 && v23 <= 4 )
    {
      switch ( a3 )
      {
        case 4u:
          v24 = *(_DWORD *)(a1 + 4);
          v25 = *(_DWORD *)a2;
          goto LABEL_45;
        case 2u:
          v24 = *(unsigned __int16 *)(a1 + 4);
          v25 = *a2;
          goto LABEL_45;
        case 1u:
          v24 = *(unsigned __int8 *)(a1 + 4);
          v25 = *(unsigned __int8 *)a2;
LABEL_45:
          if ( (v24 & v25) == v24 )
          {
            v14 = 1;
          }
          break;
      }
    }
    v15 = (_BYTE)v3 == 4;
    goto LABEL_48;
  }
  if ( v3 != 131 && v3 != 3 )
  {
    v8 = v3 - 4;
    v7 = v3 == 4;
    goto LABEL_10;
  }
  if ( *(unsigned __int16 *)(a1 + 2) == a3 )
  {
    v9 = RtlCompareMemory((const void *)(a1 + 4), a2, *(unsigned __int16 *)(a1 + 2));
    v10 = *(unsigned __int16 *)(a1 + 2);
    if ( *(_BYTE *)(a1 + 1) == 3 )
    {
      return v9 == v10;
    }
    return v9 != v10;
  }
  return v4;
}
