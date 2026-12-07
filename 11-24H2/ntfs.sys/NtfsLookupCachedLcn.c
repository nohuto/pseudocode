/*
 * XREFs of NtfsLookupCachedLcn
 * Callers:
 *     NtfsInsertCachedLcn
 *     NtfsInsertCachedRunInTier
 * Callees:
 *     NtfsGetDelWindow
 */

__int64 __fastcall NtfsLookupCachedLcn(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        _QWORD *a5,
        _QWORD *a6,
        unsigned __int16 *a7)
{
  unsigned __int16 v7; // r10
  unsigned __int8 v8; // r13
  unsigned __int16 v10; // r8
  __int64 v12; // r11
  unsigned int v13; // eax
  __int64 v14; // r9
  _QWORD *v15; // rcx
  __int16 v16; // bp
  char v17; // r12
  __int64 v18; // r14
  unsigned __int16 *v19; // rcx
  unsigned __int16 v20; // r9
  unsigned __int16 v21; // si
  unsigned int v22; // edx
  int v23; // r9d
  __int64 v24; // rdx
  unsigned __int16 v25; // r9
  _QWORD *v26; // rdx
  __int64 result; // rax
  _WORD *v28; // rsi
  int v29; // ecx

  v7 = *(_WORD *)(a2 + 60);
  v8 = 0;
  v10 = 0;
  while ( v10 != v7 )
  {
    v12 = *(_QWORD *)(a2 + 8);
    v13 = (v10 + (unsigned int)v7) >> 1;
    v14 = *(_QWORD *)(v12 + 24LL * (unsigned __int16)v13 + 8);
    v15 = (_QWORD *)(v12 + 24LL * (unsigned __int16)v13);
    if ( v14 )
    {
      if ( a3 < *v15 )
      {
        v7 = (v10 + (unsigned int)v7) >> 1;
      }
      else
      {
        if ( a3 < *v15 + v14 )
        {
          v25 = (v10 + (unsigned int)v7) >> 1;
          v8 = 1;
          v26 = (_QWORD *)(v12 + 24LL * (unsigned __int16)v13);
          *a5 = *v26;
          *a6 = v26[1];
          goto LABEL_26;
        }
        v10 = v13 + 1;
      }
    }
    else
    {
      v16 = *(_WORD *)(a2 + 64);
      v17 = 0;
      v18 = *(_QWORD *)(a2 + 32);
      v19 = 0LL;
      if ( v16 )
      {
        v20 = 0;
        v21 = v16 - 1;
        while ( 1 )
        {
          while ( 1 )
          {
            v22 = (v21 + (unsigned int)v20) >> 1;
            if ( (unsigned __int16)v13 >= *(_WORD *)(v18 + 4LL * (unsigned __int16)v22) )
            {
              break;
            }
            if ( v20 == v21 )
            {
              goto LABEL_17;
            }
            v21 = (v21 + (unsigned int)v20) >> 1;
          }
          if ( (unsigned __int16)v13 <= *(_WORD *)(v18 + 4LL * (unsigned __int16)v22 + 2) )
          {
            break;
          }
          v20 = v22 + 1;
          if ( (unsigned __int16)(v22 + 1) > v21 )
          {
            goto LABEL_17;
          }
        }
        v17 = 1;
        v20 = (v21 + (unsigned int)v20) >> 1;
LABEL_17:
        if ( v20 == v16 )
        {
          v20 = v16 - 1;
        }
        else if ( v20 )
        {
          if ( !v17 )
          {
            v28 = (_WORD *)(v18 + 4LL * v20);
            v29 = (unsigned __int16)*(v28 - 1);
            if ( (unsigned __int16)v13 <= (unsigned __int16)v29
              || (unsigned __int16)(*v28 - v13) > (unsigned __int16)v13 - v29 )
            {
              --v20;
            }
          }
        }
        v19 = (unsigned __int16 *)(v18 + 4LL * v20);
      }
      v23 = v19[1];
      v24 = *v19;
      if ( v23 + 1 >= (unsigned int)*(unsigned __int16 *)(a2 + 62) )
      {
        v7 = *v19;
      }
      else if ( (_WORD)v24 && a3 < *(_QWORD *)(v12 + 24 * v24 - 24) + *(_QWORD *)(v12 + 24 * v24 - 16) )
      {
        v7 = *v19;
      }
      else
      {
        v10 = v23 + 1;
      }
    }
  }
  v25 = v10;
  if ( a4 )
  {
    *a5 = a3;
    if ( v10 < *(_WORD *)(a2 + 62) && !*(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * v10 + 8) )
    {
      v25 = *(_WORD *)(NtfsGetDelWindow(a2, v10, v10, 1, 0LL) + 2) + 1;
    }
    if ( v25 >= *(_WORD *)(a2 + 62) )
    {
      *a6 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      *a6 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * v25) - a3;
    }
  }
LABEL_26:
  result = v8;
  if ( a7 )
  {
    *a7 = v25;
  }
  return result;
}
