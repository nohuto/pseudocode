/*
 * XREFs of ApiSetpFindHashtableIndexAndVerify_V7
 * Callers:
 *     ApiSetpSearchForSectionIndex_V7
 * Callees:
 *     <none>
 */

char __fastcall ApiSetpFindHashtableIndexAndVerify_V7(__int64 a1, int *a2, unsigned int a3, int a4, __int16 *a5)
{
  __int64 v6; // r13
  __int16 v9; // bp
  int v10; // r11d
  int v11; // r9d
  unsigned int v12; // r11d
  unsigned int v13; // r8d
  int v14; // edx
  __int64 v15; // r14
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r10
  _DWORD *v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rdx
  unsigned int v23; // [rsp+40h] [rbp+10h]
  unsigned __int8 v25; // [rsp+58h] [rbp+28h]

  v6 = *((unsigned __int16 *)a2 + 2);
  v9 = -1;
  v10 = v6 * *((unsigned __int8 *)a2 + 8);
  v25 = *((_BYTE *)a2 + 8);
  v11 = v6 - 1;
  v23 = *a2;
  *a5 = -1;
  v12 = v23 + v10;
  v13 = 0;
  v14 = 0;
  while ( v14 <= v11 )
  {
    v15 = *(unsigned __int16 *)(a1 + 18);
    v16 = (v14 + v11) >> 1;
    v17 = v16;
    v18 = v12 + 8LL * v16 - v15;
    if ( a3 >= *(_DWORD *)(v18 + a1) )
    {
      if ( a3 <= *(_DWORD *)(v18 + a1) )
      {
        if ( v16 > 0 )
        {
          v19 = (_DWORD *)(v18 + a1 - 8);
          do
          {
            if ( *v19 != a3 )
            {
              break;
            }
            --v16;
            --v17;
            v19 -= 2;
          }
          while ( v17 > 0 );
        }
        v20 = v16;
        if ( v16 < v6 )
        {
          v21 = a1 + v12 + 8LL * v16 - v15;
          do
          {
            if ( *(_DWORD *)v21 != a3 )
            {
              break;
            }
            if ( *(_DWORD *)(v23 + *(unsigned __int16 *)(v21 + 4) * (unsigned __int64)v25 - v15 + a1) == a4 )
            {
              ++v13;
              v9 = *(_WORD *)(v21 + 4);
              if ( v13 > 1 )
              {
                return 0;
              }
            }
            ++v20;
            v21 += 8LL;
          }
          while ( v20 < v6 );
          if ( v13 == 1 )
          {
            *a5 = v9;
            return 1;
          }
        }
        return 0;
      }
      v14 = v16 + 1;
    }
    else
    {
      v11 = v16 - 1;
    }
  }
  return 0;
}
