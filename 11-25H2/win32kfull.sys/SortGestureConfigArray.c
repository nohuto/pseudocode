/*
 * XREFs of ?SortGestureConfigArray@@YAHPEAUtagGESTURECONFIG@@H@Z
 * Callers:
 *     SetGestureConfigSettings
 * Callees:
 *     <none>
 */

__int64 __fastcall SortGestureConfigArray(struct tagGESTURECONFIG *a1, int a2)
{
  __int64 v2; // r10
  unsigned int v4; // r8d
  __int64 v5; // r15
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // r11
  struct tagGESTURECONFIG *v9; // rbp
  __int64 v10; // xmm1_8
  DWORD dwBlock; // r13d
  unsigned int v12; // r14d
  __int64 i; // rsi
  __int64 v14; // xmm0_8
  __int64 v15; // rcx
  __int64 v16; // rdx
  struct tagGESTURECONFIG *v17; // rcx
  __int64 v19; // [rsp+0h] [rbp-38h]

  v2 = a2;
  if ( a2 <= 0 )
  {
    return 0LL;
  }
  v4 = 1;
  if ( (int)(a2 / 9u) > 1 )
  {
    do
    {
      v4 = 3 * v4 + 1;
    }
    while ( (int)v4 < (int)(a2 / 9u) );
  }
  while ( (int)v4 > 0 )
  {
    v7 = v4;
    v8 = v4;
    if ( v4 < (unsigned __int64)a2 )
    {
      v9 = &a1[v4];
      do
      {
        v10 = *(_QWORD *)&v9->dwID;
        dwBlock = v9->dwBlock;
        v12 = v7 - v4;
        v19 = *(_QWORD *)&v9->dwID;
        for ( i = v8 - v4; i >= 0; a1[v15].dwBlock = a1[v5].dwBlock )
        {
          v5 = i;
          if ( a1[i].dwID <= (unsigned int)v19 )
          {
            break;
          }
          v14 = *(_QWORD *)&a1[i].dwID;
          v15 = v4 + i;
          v12 -= v4;
          i -= v4;
          *(_QWORD *)&a1[v15].dwID = v14;
        }
        if ( v7 != v12 + v4 )
        {
          v6 = v4 + i;
          *(_QWORD *)&a1[v6].dwID = v10;
          a1[v6].dwBlock = dwBlock;
        }
        ++v7;
        ++v8;
        ++v9;
      }
      while ( v8 < a2 );
    }
    v4 /= 3u;
  }
  if ( !a1->dwID && a2 != 1 )
  {
    return 0LL;
  }
  v16 = 1LL;
  v17 = a1 + 1;
  while ( v16 < v2 )
  {
    if ( v17->dwID == v17[-1].dwID )
    {
      return 0LL;
    }
    ++v16;
    ++v17;
  }
  return 1LL;
}
