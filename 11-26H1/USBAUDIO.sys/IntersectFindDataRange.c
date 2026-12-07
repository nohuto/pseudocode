/*
 * XREFs of IntersectFindDataRange
 * Callers:
 *     PinDataFormatIntersection
 * Callees:
 *     IntersectFindBestMatch
 *     IntersectRangeCompare
 */

__int64 __fastcall IntersectFindDataRange(_DWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 BestMatch; // rbx
  __int64 *Pool2; // r14
  __int64 v8; // r11
  __int64 i; // rbp
  __int64 v10; // rsi
  unsigned int v11; // r8d
  bool v12; // al
  __int64 v13; // rcx
  unsigned int v14; // r8d
  unsigned int v15; // r9d
  __int64 v16; // r10
  __int64 v17; // rcx
  unsigned int v18; // edx
  unsigned int v20; // edx
  unsigned int v21; // r9d
  unsigned int v22; // ecx
  unsigned int v23; // r8d
  unsigned int v24; // edx
  unsigned int v25; // eax

  BestMatch = 0LL;
  Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * a3, 'AbxE');
  if ( Pool2 )
  {
    v8 = 0LL;
    for ( i = 0LL; (unsigned int)i < a3; i = ((*(_DWORD *)(*(_QWORD *)(a2 + 8 * i) + 4LL) & 2) != 0)
                                           + 1
                                           + (unsigned int)i )
    {
      if ( *a1 >= 0x58u )
      {
        v10 = *(_QWORD *)(a2 + 8 * i);
        if ( a1[16] >= *(_DWORD *)(v10 + 64) )
        {
          v11 = *(_DWORD *)(v10 + 108);
          if ( v11 )
          {
            v12 = 0;
            v13 = 0LL;
            do
            {
              if ( v12 )
              {
                break;
              }
              v20 = *(_DWORD *)(*(_QWORD *)(v10 + 120) + 4 * v13);
              v12 = a1[19] <= v20 && a1[20] >= v20;
              v13 = (unsigned int)(v13 + 1);
            }
            while ( (unsigned int)v13 < v11 );
          }
          else
          {
            v12 = IntersectRangeCompare(a1[19], a1[20], *(_DWORD *)(v10 + 76), *(_DWORD *)(v10 + 80));
          }
          if ( v12 )
          {
            v21 = a1[18];
            v12 = 0;
            v22 = a1[17];
            if ( v22 <= v21 )
            {
              v23 = *(_DWORD *)(v10 + 72);
              v24 = *(_DWORD *)(v10 + 68);
              if ( v24 <= v23 )
              {
                if ( v22 < v24 )
                {
                  v12 = v21 >= v24;
                }
                else
                {
                  v12 = v22 <= v23;
                }
              }
            }
          }
          if ( v12 )
          {
            Pool2[v8] = v10;
            v8 = (unsigned int)(v8 + 1);
          }
        }
      }
    }
    if ( *a1 < 0x58u )
    {
      v14 = -1;
    }
    else
    {
      v14 = a1[20];
    }
    if ( (_DWORD)v8 == 1 )
    {
      BestMatch = *Pool2;
      v15 = *(_DWORD *)(*Pool2 + 108);
      if ( v15 )
      {
        v16 = *(_QWORD *)(BestMatch + 120);
        v17 = 0LL;
        *(_DWORD *)(BestMatch + 100) = 0;
        do
        {
          v18 = *(_DWORD *)(v16 + 4 * v17);
          if ( v18 <= v14 && v18 > *(_DWORD *)(BestMatch + 100) )
          {
            *(_DWORD *)(BestMatch + 100) = v18;
          }
          v17 = (unsigned int)(v17 + 1);
        }
        while ( (unsigned int)v17 < v15 );
      }
      else
      {
        v25 = *(_DWORD *)(BestMatch + 80);
        if ( v25 >= v14 )
        {
          v25 = v14;
        }
        *(_DWORD *)(BestMatch + 100) = v25;
      }
    }
    else if ( (unsigned int)v8 > 1 )
    {
      BestMatch = IntersectFindBestMatch((__int64)Pool2, v8, v14);
    }
    ExFreePool(Pool2);
  }
  return BestMatch;
}
