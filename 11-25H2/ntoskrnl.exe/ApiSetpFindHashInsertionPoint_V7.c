/*
 * XREFs of ApiSetpFindHashInsertionPoint_V7
 * Callers:
 *     ApiSetpInsertHashEntry
 * Callees:
 *     <none>
 */

__int64 __fastcall ApiSetpFindHashInsertionPoint_V7(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _WORD *a4,
        _WORD *a5,
        _WORD *a6)
{
  int v7; // eax
  int v11; // ecx
  int v12; // r9d
  int v13; // ebx
  int v14; // r8d
  unsigned int *v15; // rax
  __int64 v16; // r9
  int v17; // edx
  __int64 v18; // rsi
  unsigned int v19; // edi
  int v20; // ecx
  int i; // eax

  v7 = *(unsigned __int16 *)(a2 + 4);
  *a4 = 0;
  *a5 = 0;
  *a6 = 0;
  if ( !(_WORD)v7 )
  {
    return 0LL;
  }
  v11 = v7 - 1;
  v12 = v7 * *(unsigned __int8 *)(a2 + 8);
  v13 = v7;
  v14 = 0;
  v15 = 0LL;
  v16 = (unsigned int)(*(_DWORD *)a2 + v12);
  v17 = 0;
  while ( v17 <= v11 )
  {
    v18 = *(unsigned __int16 *)(a1 + 18);
    v14 = (v17 + v11) >> 1;
    v15 = (unsigned int *)(a1 + (unsigned int)v16 + 8LL * v14 - v18);
    v19 = *v15;
    if ( a3 == *v15 )
    {
      v20 = (v17 + v11) >> 1;
      for ( i = v14 + 1; i < v13 && *(_DWORD *)((unsigned int)v16 + 8LL * v20 + 8 - v18 + a1) == a3; i = v20 + 1 )
      {
        ++v20;
      }
      if ( v14 > 0 )
      {
        do
        {
          if ( *(_DWORD *)((unsigned int)v16 + 8LL * v14 - v18 + a1 - 8) != a3 )
          {
            break;
          }
          --v14;
        }
        while ( v14 - 1 >= 0 );
      }
      *a5 = v14;
      *a4 = v20 + 1;
      *a6 = v20 - v14 + 1;
      return 0LL;
    }
    if ( v17 == v11 )
    {
      break;
    }
    if ( a3 >= v19 )
    {
      if ( a3 > v19 )
      {
        v17 = v14 + 1;
      }
    }
    else
    {
      v11 = v14 - 1;
    }
  }
  if ( !v15 )
  {
    return 3221225701LL;
  }
  if ( v17 <= v14 )
  {
    if ( v11 >= v14 )
    {
      if ( v17 == v11 )
      {
        if ( a3 >= *v15 )
        {
          LOWORD(v14) = v14 + 1;
        }
        goto LABEL_29;
      }
    }
    else if ( a3 < *v15 )
    {
      goto LABEL_29;
    }
    return 3221225701LL;
  }
  if ( a3 >= *(_DWORD *)(v16 + a1 + 8LL * v14 + 8 - *(unsigned __int16 *)(a1 + 18)) )
  {
    return 3221225701LL;
  }
  LOWORD(v14) = v14 + 1;
LABEL_29:
  *a4 = v14;
  return 0LL;
}
