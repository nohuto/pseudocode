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
  __int64 v5; // r15
  unsigned int v7; // eax
  __int16 v8; // si
  __int64 v9; // r13
  int v12; // ebx
  int v13; // r9d
  unsigned int v14; // ebx
  int v15; // r8d
  int v16; // edx
  __int64 v17; // rbp
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r10
  _DWORD *v21; // rdx
  __int64 v22; // r9
  __int64 v23; // rdx
  unsigned int v26; // [rsp+50h] [rbp+28h]

  v5 = *((unsigned __int16 *)a2 + 2);
  v8 = -1;
  v9 = *((unsigned __int8 *)a2 + 8);
  v12 = v5 * *((unsigned __int8 *)a2 + 8);
  v13 = v5 - 1;
  v26 = *a2;
  v7 = *a2;
  *a5 = -1;
  v14 = v7 + v12;
  v15 = 0;
  v16 = 0;
  while ( v16 <= v13 )
  {
    v17 = *(unsigned __int16 *)(a1 + 18);
    v18 = (v16 + v13) >> 1;
    v19 = v18;
    v20 = v14 + 8LL * v18 - v17;
    if ( a3 >= *(_DWORD *)(v20 + a1) )
    {
      if ( a3 <= *(_DWORD *)(v20 + a1) )
      {
        if ( v18 > 0 )
        {
          v21 = (_DWORD *)(v20 + a1 - 8);
          do
          {
            if ( *v21 != a3 )
            {
              break;
            }
            --v18;
            --v19;
            v21 -= 2;
          }
          while ( v19 > 0 );
        }
        v22 = v18;
        if ( v18 < v5 )
        {
          v23 = a1 + v14 + 8LL * v18 - v17;
          do
          {
            if ( *(_DWORD *)v23 != a3 )
            {
              break;
            }
            if ( *(_DWORD *)(v26 + *(unsigned __int16 *)(v23 + 4) * v9 - v17 + a1) == a4 )
            {
              v8 = *(_WORD *)(v23 + 4);
              if ( (unsigned int)++v15 > 1 )
              {
                return 0;
              }
            }
            ++v22;
            v23 += 8LL;
          }
          while ( v22 < v5 );
          if ( v15 == 1 )
          {
            *a5 = v8;
            return 1;
          }
        }
        return 0;
      }
      v16 = v18 + 1;
    }
    else
    {
      v13 = v18 - 1;
    }
  }
  return 0;
}
