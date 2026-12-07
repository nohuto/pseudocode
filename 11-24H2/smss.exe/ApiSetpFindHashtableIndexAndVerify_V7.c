/*
 * XREFs of ApiSetpFindHashtableIndexAndVerify_V7
 * Callers:
 *     ApiSetpSearchForSectionIndex_V7
 * Callees:
 *     <none>
 */

char __fastcall ApiSetpFindHashtableIndexAndVerify_V7(
        __int64 a1,
        unsigned int *a2,
        unsigned int a3,
        int a4,
        __int16 *a5)
{
  __int64 v5; // rsi
  __int64 v7; // r12
  int v8; // r8d
  __int64 v9; // r13
  int v11; // eax
  int v12; // ecx
  __int16 v13; // di
  int v14; // r9d
  unsigned int v15; // eax
  __int64 v16; // rbp
  __int64 v17; // r14
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r10
  _DWORD *v22; // rcx
  __int64 v23; // r9
  __int64 v24; // rdx

  v5 = *((unsigned __int16 *)a2 + 2);
  v7 = *((unsigned __int8 *)a2 + 8);
  v8 = 0;
  v9 = *a2;
  v11 = v5 * *((unsigned __int8 *)a2 + 8);
  v12 = v5 - 1;
  v13 = -1;
  v14 = 0;
  *a5 = -1;
  v15 = v9 + v11;
  if ( (int)v5 - 1 < 0 )
  {
    return 0;
  }
  v16 = *(unsigned __int16 *)(a1 + 18);
  v17 = v15;
  while ( 1 )
  {
    v18 = (v14 + v12) >> 1;
    v19 = v18;
    v20 = v17 + 8LL * v18 - v16;
    if ( a3 >= *(_DWORD *)(v20 + a1) )
    {
      break;
    }
    v12 = v18 - 1;
LABEL_7:
    if ( v14 > v12 )
    {
      return 0;
    }
  }
  if ( a3 > *(_DWORD *)(v20 + a1) )
  {
    v14 = v18 + 1;
    goto LABEL_7;
  }
  if ( v18 > 0 )
  {
    v22 = (_DWORD *)(v20 + a1 - 8);
    do
    {
      if ( *v22 != a3 )
      {
        break;
      }
      --v18;
      --v19;
      v22 -= 2;
    }
    while ( v19 > 0 );
  }
  if ( v18 >= (int)v5 )
  {
    return 0;
  }
  v23 = v18;
  v24 = a1 + v17 + 8LL * v18 - v16;
  do
  {
    if ( *(_DWORD *)v24 != a3 )
    {
      break;
    }
    if ( *(_DWORD *)(v9 + *(unsigned __int16 *)(v24 + 4) * v7 - v16 + a1) == a4 )
    {
      v13 = *(_WORD *)(v24 + 4);
      if ( (unsigned int)++v8 > 1 )
      {
        return 0;
      }
    }
    ++v23;
    v24 += 8LL;
  }
  while ( v23 < v5 );
  if ( v8 != 1 )
  {
    return 0;
  }
  *a5 = v13;
  return 1;
}
