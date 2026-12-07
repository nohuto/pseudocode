/*
 * XREFs of IntersectFindBestMatch
 * Callers:
 *     IntersectFindDataRange
 * Callees:
 *     IntersectGetMaxSampleRate
 */

__int64 __fastcall IntersectFindBestMatch(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // r15d
  unsigned int v4; // ebp
  unsigned int v5; // r12d
  __int64 v6; // rsi
  __int64 v10; // rdx
  unsigned int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 i; // rcx

  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  if ( a2 )
  {
    do
    {
      IntersectGetMaxSampleRate(*(_QWORD *)(a1 + 8 * v6), a3);
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (unsigned int)v6 < a2 );
    v10 = 0LL;
    do
    {
      v11 = *(_DWORD *)(*(_QWORD *)(a1 + 8 * v10) + 100LL);
      if ( v11 <= v3 )
      {
        v11 = v3;
      }
      v10 = (unsigned int)(v10 + 1);
      v3 = v11;
    }
    while ( (unsigned int)v10 < a2 );
    v12 = 0LL;
    v13 = a2;
    do
    {
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 8 * v12) + 100LL) < v11 )
      {
        *(_QWORD *)(a1 + 8 * v12) = 0LL;
        --v13;
      }
      v12 = (unsigned int)(v12 + 1);
    }
    while ( (unsigned int)v12 < a2 );
    v14 = 0LL;
    do
    {
      v15 = *(_QWORD *)(a1 + 8 * v14);
      if ( v15 )
      {
        v16 = *(_DWORD *)(v15 + 64);
        if ( v16 <= v4 )
        {
          v16 = v4;
        }
        v4 = v16;
        if ( *(_DWORD *)(v15 + 104) > v5 )
        {
          v5 = *(_DWORD *)(v15 + 104);
        }
      }
      v14 = (unsigned int)(v14 + 1);
    }
    while ( (unsigned int)v14 < a2 );
    v17 = 0LL;
    do
    {
      if ( v13 <= 1 )
      {
        break;
      }
      v18 = *(_QWORD *)(a1 + 8 * v17);
      if ( v18 && *(_DWORD *)(v18 + 64) < v4 )
      {
        *(_QWORD *)(a1 + 8 * v17) = 0LL;
        --v13;
      }
      v17 = (unsigned int)(v17 + 1);
    }
    while ( (unsigned int)v17 < a2 );
    v19 = 0LL;
    do
    {
      if ( v13 <= 1 )
      {
        break;
      }
      v20 = *(_QWORD *)(a1 + 8 * v19);
      if ( v20 && *(_DWORD *)(v20 + 104) < v5 )
      {
        *(_QWORD *)(a1 + 8 * v19) = 0LL;
        --v13;
      }
      v19 = (unsigned int)(v19 + 1);
    }
    while ( (unsigned int)v19 < a2 );
    for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
    {
      if ( *(_QWORD *)(a1 + 8 * i) )
      {
        break;
      }
    }
  }
  else
  {
    i = 0LL;
  }
  return *(_QWORD *)(a1 + 8 * i);
}
