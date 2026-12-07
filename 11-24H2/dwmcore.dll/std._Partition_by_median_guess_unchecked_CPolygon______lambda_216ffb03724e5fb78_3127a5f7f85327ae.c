/*
 * XREFs of std::_Partition_by_median_guess_unchecked_CPolygon______lambda_216ffb03724e5fb78403a39766447e0e___
 * Callers:
 *     std::_Sort_unchecked_CPolygon______lambda_216ffb03724e5fb78403a39766447e0e___
 * Callees:
 *     std::_Guess_median_unchecked_CPolygon______lambda_216ffb03724e5fb78403a39766447e0e___
 */

__int64 **__fastcall std::_Partition_by_median_guess_unchecked_CPolygon______lambda_216ffb03724e5fb78403a39766447e0e___(
        __int64 **a1,
        __int64 *a2,
        unsigned __int64 a3)
{
  __int64 *v6; // rbx
  __int64 *v7; // rdx
  __int64 v8; // rax
  __int64 *v9; // r9
  __int64 v10; // r10
  unsigned int v11; // ecx
  unsigned int v12; // r8d
  __int64 *v13; // r8
  __int64 *v14; // r9
  unsigned int v15; // ecx
  __int64 v16; // rax
  bool v17; // zf
  __int64 *v18; // rcx
  unsigned int v19; // r10d
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 **result; // rax

  v6 = &a2[(__int64)(a3 - (_QWORD)a2) >> 4];
  std::_Guess_median_unchecked_CPolygon______lambda_216ffb03724e5fb78403a39766447e0e___(a2, v6, (__int64 *)(a3 - 8));
  v7 = v6 + 1;
  if ( a2 < v6 )
  {
    v8 = *v6;
    do
    {
      v9 = v6 - 1;
      v10 = *(v6 - 1);
      v11 = *(_DWORD *)(v10 + 264);
      if ( v11 < *(_DWORD *)(v8 + 264) )
      {
        break;
      }
      if ( v11 > *(_DWORD *)(v8 + 264) )
      {
        break;
      }
      --v6;
      v8 = v10;
    }
    while ( a2 < v9 );
  }
  if ( (unsigned __int64)v7 < a3 )
  {
    v12 = *(_DWORD *)(*v6 + 264);
    do
    {
      if ( *(_DWORD *)(*v7 + 264) < v12 )
      {
        break;
      }
      if ( *(_DWORD *)(*v7 + 264) > v12 )
      {
        break;
      }
      ++v7;
    }
    while ( (unsigned __int64)v7 < a3 );
  }
  v13 = v7;
  v14 = v6;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( (unsigned __int64)v13 < a3 )
      {
        v15 = *(_DWORD *)(*v6 + 264);
        if ( v15 < *(_DWORD *)(*v13 + 264) )
        {
          goto LABEL_36;
        }
        if ( v15 <= *(_DWORD *)(*v13 + 264) )
        {
          if ( v7 != v13 )
          {
            v16 = *v7;
            *v7 = *v13;
            *v13 = v16;
          }
          ++v7;
          goto LABEL_36;
        }
      }
      v17 = v14 == a2;
      if ( v14 > a2 )
      {
        v18 = v14 - 1;
        do
        {
          v19 = *(_DWORD *)(*v18 + 264);
          if ( v19 >= *(_DWORD *)(*v6 + 264) )
          {
            if ( v19 > *(_DWORD *)(*v6 + 264) )
            {
              break;
            }
            if ( --v6 != v18 )
            {
              v20 = *v6;
              *v6 = *v18;
              *v18 = v20;
            }
          }
          --v14;
          --v18;
        }
        while ( a2 < v14 );
        v17 = v14 == a2;
      }
      if ( v17 )
      {
        break;
      }
      --v14;
      if ( v13 != (__int64 *)a3 )
      {
        v25 = *v13;
        *v13 = *v14;
        *v14 = v25;
        goto LABEL_36;
      }
      if ( v14 != --v6 )
      {
        v23 = *v14;
        *v14 = *v6;
        *v6 = v23;
      }
      v24 = *v6;
      *v6 = *--v7;
      *v7 = v24;
    }
    if ( v13 == (__int64 *)a3 )
    {
      break;
    }
    if ( v7 != v13 )
    {
      v21 = *v6;
      *v6 = *v7;
      *v7 = v21;
    }
    v22 = *v6;
    ++v7;
    *v6++ = *v13;
    *v13 = v22;
LABEL_36:
    ++v13;
  }
  result = a1;
  *a1 = v6;
  a1[1] = v7;
  return result;
}
