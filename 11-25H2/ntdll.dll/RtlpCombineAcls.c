/*
 * XREFs of RtlpCombineAcls
 * Callers:
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 * Callees:
 *     memmove
 *     RtlAllocateHeap
 *     RtlFreeHeap
 */

__int64 __fastcall RtlpCombineAcls(
        unsigned __int8 *a1,
        unsigned __int8 *a2,
        unsigned __int8 *a3,
        unsigned __int8 *a4,
        unsigned __int8 *a5,
        unsigned __int8 *a6,
        unsigned __int8 *a7,
        _QWORD *a8,
        _DWORD *a9)
{
  unsigned int v9; // r12d
  _WORD *Heap; // r15
  unsigned int v13; // edi
  __int64 result; // rax
  unsigned int v15; // edx
  unsigned __int16 v16; // r11
  unsigned __int8 *v17; // r10
  unsigned int v18; // ebx
  unsigned __int16 v19; // r9
  unsigned __int16 v20; // r10
  unsigned __int8 *v21; // r9
  unsigned int v22; // r11d
  unsigned __int16 v23; // cx
  unsigned __int16 v24; // r10
  unsigned __int8 *v25; // r9
  unsigned int v26; // r11d
  unsigned __int16 v27; // cx
  unsigned __int16 v28; // r10
  unsigned __int8 *v29; // r9
  unsigned int v30; // r11d
  unsigned __int16 v31; // cx
  unsigned __int16 v32; // r11
  unsigned __int8 *v33; // r10
  unsigned int v34; // ebx
  unsigned __int16 v35; // cx
  unsigned __int16 v36; // r10
  unsigned __int8 *v37; // r9
  unsigned int v38; // r11d
  unsigned __int16 v39; // cx
  unsigned __int16 v40; // r10
  unsigned __int8 *v41; // r9
  unsigned int v42; // r11d
  unsigned __int16 v43; // cx
  unsigned int v44; // ebx
  unsigned int v45; // edi
  __int64 v46; // rax
  char *v47; // rbx
  unsigned __int16 *v48; // rsi
  unsigned int v49; // ebp
  unsigned __int16 *v50; // rbp
  unsigned int i; // r14d
  unsigned __int16 *v52; // rbp
  unsigned int j; // r14d
  unsigned __int16 *v54; // rbp
  unsigned int k; // r14d
  unsigned __int16 *v56; // rsi
  unsigned int m; // ebp
  unsigned __int16 *v58; // rbp
  unsigned int n; // r14d
  unsigned __int16 *v60; // rbp

  v9 = 0;
  Heap = 0LL;
  v13 = 2;
  if ( !a1 && !a2 && !a3 && !a4 && !a5 && !a6 && !a7 )
  {
    *a8 = 0LL;
    return 0LL;
  }
  v15 = 8;
  if ( a1 )
  {
    v16 = *((_WORD *)a1 + 2);
    v17 = a1 + 8;
    v18 = 0;
    if ( v16 )
    {
      do
      {
        v19 = v16;
        switch ( *v17 )
        {
          case 2u:
          case 3u:
          case 7u:
          case 8u:
          case 0xDu:
          case 0xEu:
          case 0xFu:
          case 0x10u:
            if ( v15 + *((unsigned __int16 *)v17 + 1) < v15 )
            {
              goto LABEL_122;
            }
            v15 += *((unsigned __int16 *)v17 + 1);
            if ( a9 )
            {
              *a9 |= 8u;
              v19 = *((_WORD *)a1 + 2);
            }
            if ( *a1 > v13 )
            {
              v13 = *a1;
            }
            break;
          default:
            break;
        }
        ++v18;
        v17 += *((unsigned __int16 *)v17 + 1);
        v16 = v19;
      }
      while ( v18 < v19 );
    }
  }
  if ( a2 )
  {
    v20 = *((_WORD *)a2 + 2);
    v21 = a2 + 8;
    v22 = 0;
    if ( v20 )
    {
      do
      {
        v23 = v20;
        if ( *v21 == 17 )
        {
          if ( v15 + *((unsigned __int16 *)v21 + 1) < v15 )
          {
            goto LABEL_122;
          }
          v15 += *((unsigned __int16 *)v21 + 1);
          v23 = v20;
          if ( a9 )
          {
            *a9 |= 0x10u;
            v23 = *((_WORD *)a2 + 2);
          }
          if ( *a2 > v13 )
          {
            v13 = *a2;
          }
        }
        ++v22;
        v21 += *((unsigned __int16 *)v21 + 1);
        v20 = v23;
      }
      while ( v22 < v23 );
    }
  }
  if ( a5 )
  {
    v24 = *((_WORD *)a5 + 2);
    v25 = a5 + 8;
    v26 = 0;
    if ( v24 )
    {
      do
      {
        v27 = v24;
        if ( *v25 == 20 )
        {
          if ( v15 + *((unsigned __int16 *)v25 + 1) < v15 )
          {
            goto LABEL_122;
          }
          v15 += *((unsigned __int16 *)v25 + 1);
          v27 = v24;
          if ( a9 )
          {
            *a9 |= 0x80u;
            v27 = *((_WORD *)a5 + 2);
          }
          if ( *a5 > v13 )
          {
            v13 = *a5;
          }
        }
        ++v26;
        v25 += *((unsigned __int16 *)v25 + 1);
        v24 = v27;
      }
      while ( v26 < v27 );
    }
  }
  if ( a6 )
  {
    v28 = *((_WORD *)a6 + 2);
    v29 = a6 + 8;
    v30 = 0;
    if ( v28 )
    {
      do
      {
        v31 = v28;
        if ( *v29 == 21 )
        {
          if ( v15 + *((unsigned __int16 *)v29 + 1) < v15 )
          {
            goto LABEL_122;
          }
          v15 += *((unsigned __int16 *)v29 + 1);
          v31 = v28;
          if ( a9 )
          {
            *a9 |= 0x100u;
            v31 = *((_WORD *)a6 + 2);
          }
          if ( *a6 > v13 )
          {
            v13 = *a6;
          }
        }
        ++v30;
        v29 += *((unsigned __int16 *)v29 + 1);
        v28 = v31;
      }
      while ( v30 < v31 );
    }
  }
  if ( a7 )
  {
    v32 = *((_WORD *)a7 + 2);
    v33 = a7 + 8;
    v34 = 0;
    if ( v32 )
    {
      do
      {
        v35 = v32;
        if ( *v33 == 22 || *v33 == 23 )
        {
          if ( v15 + *((unsigned __int16 *)v33 + 1) < v15 )
          {
            goto LABEL_122;
          }
          v15 += *((unsigned __int16 *)v33 + 1);
          v35 = v32;
          if ( a9 )
          {
            *a9 |= 0x200u;
            v35 = *((_WORD *)a7 + 2);
          }
          if ( *a7 > v13 )
          {
            v13 = *a7;
          }
        }
        ++v34;
        v33 += *((unsigned __int16 *)v33 + 1);
        v32 = v35;
      }
      while ( v34 < v35 );
    }
  }
  if ( a3 )
  {
    v36 = *((_WORD *)a3 + 2);
    v37 = a3 + 8;
    v38 = 0;
    if ( v36 )
    {
      do
      {
        v39 = v36;
        if ( *v37 == 18 )
        {
          if ( v15 + *((unsigned __int16 *)v37 + 1) < v15 )
          {
            goto LABEL_122;
          }
          v15 += *((unsigned __int16 *)v37 + 1);
          v39 = v36;
          if ( a9 )
          {
            *a9 |= 0x20u;
            v39 = *((_WORD *)a3 + 2);
          }
          if ( *a3 > v13 )
          {
            v13 = *a3;
          }
        }
        ++v38;
        v37 += *((unsigned __int16 *)v37 + 1);
        v36 = v39;
      }
      while ( v38 < v39 );
    }
  }
  if ( a4 )
  {
    v40 = *((_WORD *)a4 + 2);
    v41 = a4 + 8;
    v42 = 0;
    if ( v40 )
    {
      do
      {
        v43 = v40;
        if ( *v41 == 19 )
        {
          if ( v15 + *((unsigned __int16 *)v41 + 1) < v15 )
          {
            goto LABEL_122;
          }
          v15 += *((unsigned __int16 *)v41 + 1);
          v43 = v40;
          if ( a9 )
          {
            *a9 |= 0x40u;
            v43 = *((_WORD *)a4 + 2);
          }
          if ( *a4 > v13 )
          {
            v13 = *a4;
          }
        }
        ++v42;
        v41 += *((unsigned __int16 *)v41 + 1);
        v40 = v43;
      }
      while ( v42 < v43 );
    }
  }
  if ( v15 + 3 < v15 )
  {
LABEL_122:
    v45 = -1073741675;
  }
  else
  {
    v44 = (v15 + 3) & 0xFFFFFFFC;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1310720, v44);
    if ( Heap )
    {
      if ( v44 >= 8 )
      {
        if ( v13 - 2 <= 2 && v44 <= 0xFFFC )
        {
          v46 = (unsigned __int16)v44;
          v47 = (char *)(Heap + 4);
          Heap[1] = v46;
          *(_BYTE *)Heap = v13;
          *((_BYTE *)Heap + 1) = 0;
          v45 = 0;
          if ( Heap + 4 > (_WORD *)((char *)Heap + v46) )
          {
            v47 = 0LL;
          }
          *((_DWORD *)Heap + 1) = 0;
          if ( a1 )
          {
            v48 = (unsigned __int16 *)(a1 + 8);
            v49 = 0;
            if ( *((_WORD *)a1 + 2) )
            {
              do
              {
                switch ( *(_BYTE *)v48 )
                {
                  case 2:
                  case 3:
                  case 7:
                  case 8:
                  case 0xD:
                  case 0xE:
                  case 0xF:
                  case 0x10:
                    memmove(v47, v48, v48[1]);
                    ++Heap[2];
                    v47 += v48[1];
                    break;
                  default:
                    break;
                }
                ++v49;
                v48 = (unsigned __int16 *)((char *)v48 + v48[1]);
              }
              while ( v49 < *((unsigned __int16 *)a1 + 2) );
              v45 = 0;
            }
          }
          if ( a2 )
          {
            v50 = (unsigned __int16 *)(a2 + 8);
            for ( i = 0; i < *((unsigned __int16 *)a2 + 2); v50 = (unsigned __int16 *)((char *)v50 + v50[1]) )
            {
              if ( *(_BYTE *)v50 == 17 )
              {
                memmove(v47, v50, v50[1]);
                ++Heap[2];
                v47 += v50[1];
              }
              ++i;
            }
          }
          if ( a5 )
          {
            v52 = (unsigned __int16 *)(a5 + 8);
            for ( j = 0; j < *((unsigned __int16 *)a5 + 2); v52 = (unsigned __int16 *)((char *)v52 + v52[1]) )
            {
              if ( *(_BYTE *)v52 == 20 )
              {
                memmove(v47, v52, v52[1]);
                ++Heap[2];
                v47 += v52[1];
              }
              ++j;
            }
          }
          if ( a6 )
          {
            v54 = (unsigned __int16 *)(a6 + 8);
            for ( k = 0; k < *((unsigned __int16 *)a6 + 2); v54 = (unsigned __int16 *)((char *)v54 + v54[1]) )
            {
              if ( *(_BYTE *)v54 == 21 )
              {
                memmove(v47, v54, v54[1]);
                ++Heap[2];
                v47 += v54[1];
              }
              ++k;
            }
          }
          if ( a7 )
          {
            v56 = (unsigned __int16 *)(a7 + 8);
            for ( m = 0; m < *((unsigned __int16 *)a7 + 2); v56 = (unsigned __int16 *)((char *)v56 + v56[1]) )
            {
              if ( *(_BYTE *)v56 == 22 || *(_BYTE *)v56 == 23 )
              {
                memmove(v47, v56, v56[1]);
                ++Heap[2];
                v47 += v56[1];
              }
              ++m;
            }
          }
          if ( a3 )
          {
            v58 = (unsigned __int16 *)(a3 + 8);
            for ( n = 0; n < *((unsigned __int16 *)a3 + 2); v58 = (unsigned __int16 *)((char *)v58 + v58[1]) )
            {
              if ( *(_BYTE *)v58 == 18 )
              {
                memmove(v47, v58, v58[1]);
                ++Heap[2];
                v47 += v58[1];
              }
              ++n;
            }
          }
          if ( a4 )
          {
            v60 = (unsigned __int16 *)(a4 + 8);
            if ( *((_WORD *)a4 + 2) )
            {
              do
              {
                if ( *(_BYTE *)v60 == 19 )
                {
                  memmove(v47, v60, v60[1]);
                  ++Heap[2];
                  v47 += v60[1];
                }
                ++v9;
                v60 = (unsigned __int16 *)((char *)v60 + v60[1]);
              }
              while ( v9 < *((unsigned __int16 *)a4 + 2) );
            }
          }
          goto LABEL_123;
        }
        v45 = -1073741811;
      }
      else
      {
        v45 = -1073741789;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      Heap = 0LL;
    }
    else
    {
      v45 = -1073741801;
    }
  }
LABEL_123:
  result = v45;
  *a8 = Heap;
  return result;
}
