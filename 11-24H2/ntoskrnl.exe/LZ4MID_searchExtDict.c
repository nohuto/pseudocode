/*
 * XREFs of LZ4MID_searchExtDict
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int *__fastcall LZ4MID_searchExtDict(unsigned int *a1, char *a2, int a3, __int64 a4, __int64 a5, int a6)
{
  __int64 v7; // rbp
  __int64 v8; // r12
  unsigned __int64 v9; // rsi
  __int64 v10; // r10
  __int64 v13; // rbx
  __int64 v14; // r12
  __int64 v15; // rcx
  unsigned int v16; // r15d
  __int64 v17; // r8
  char *v18; // r8
  _QWORD *v19; // rdx
  char *i; // rcx
  signed int v23; // ecx
  unsigned __int64 v26; // rcx
  __int64 v27; // rdx
  unsigned int v28; // r14d
  unsigned __int64 v29; // rbx
  char *j; // rcx
  _QWORD *v31; // rdx
  char *v32; // rbx
  signed int v35; // ecx

  v7 = *(_QWORD *)a2;
  v8 = *(_QWORD *)(a5 + 262152);
  v9 = a4 - (_QWORD)a2;
  v10 = *(unsigned int *)(a5 + 262168);
  v13 = v10 + *(_QWORD *)(a5 + 0x40000) - v8;
  v14 = v8 - v10;
  v15 = *(unsigned int *)(a5 + 4 * ((0xCF1BBCDCBFA56300uLL * *(_QWORD *)a2) >> 50) + 0x10000);
  v16 = a3 + v13 - v15 - a6;
  if ( v16 > 0xFFFF )
  {
    goto LABEL_25;
  }
  v17 = v13 - v15;
  if ( v13 - v15 >= v9 )
  {
    v17 = a4 - (_QWORD)a2;
  }
  v18 = &a2[v17];
  v19 = (_QWORD *)(v15 + v14);
  i = a2;
  if ( a2 >= v18 - 7 )
  {
    goto LABEL_8;
  }
  if ( *v19 != v7 )
  {
    __asm { tzcnt   rcx, rax }
    v23 = (unsigned int)_RCX >> 3;
  }
  else
  {
    for ( i = a2 + 8; ; i += 8 )
    {
      ++v19;
LABEL_8:
      if ( i >= v18 - 7 )
      {
        break;
      }
      if ( *v19 != *(_QWORD *)i )
      {
        __asm { tzcnt   rax, r9 }
        v23 = ((unsigned int)_RAX >> 3) - (_DWORD)a2 + (_DWORD)i;
        goto LABEL_23;
      }
    }
    if ( i < v18 - 3 && *(_DWORD *)v19 == *(_DWORD *)i )
    {
      i += 4;
      v19 = (_QWORD *)((char *)v19 + 4);
    }
    if ( i < v18 - 1 && *(_WORD *)v19 == *(_WORD *)i )
    {
      i += 2;
      v19 = (_QWORD *)((char *)v19 + 2);
    }
    if ( i < v18 && *(_BYTE *)v19 == *i )
    {
      LODWORD(i) = (_DWORD)i + 1;
    }
    v23 = (_DWORD)i - (_DWORD)a2;
  }
LABEL_23:
  if ( v23 < 4 )
  {
LABEL_25:
    v26 = (unsigned __int64)(unsigned int)(-1640531535 * *(_DWORD *)a2) >> 18;
    v27 = *(unsigned int *)(a5 + 4 * v26);
    v28 = a3 - (a6 + *(_DWORD *)(a5 + 4 * v26) - v13);
    if ( v28 > 0xFFFF )
    {
      goto LABEL_49;
    }
    v29 = v13 - v27;
    j = a2;
    if ( v29 >= v9 )
    {
      v29 = v9;
    }
    v31 = (_QWORD *)(v14 + v27);
    v32 = &a2[v29];
    if ( a2 >= v32 - 7 )
    {
      goto LABEL_32;
    }
    if ( *v31 != v7 )
    {
      __asm { tzcnt   rcx, rbp }
      v35 = (unsigned int)_RCX >> 3;
    }
    else
    {
      for ( j = a2 + 8; ; j += 8 )
      {
        ++v31;
LABEL_32:
        if ( j >= v32 - 7 )
        {
          break;
        }
        if ( *v31 != *(_QWORD *)j )
        {
          __asm { tzcnt   rax, r8 }
          v35 = ((unsigned int)_RAX >> 3) - (_DWORD)a2 + (_DWORD)j;
          goto LABEL_47;
        }
      }
      if ( j < v32 - 3 && *(_DWORD *)v31 == *(_DWORD *)j )
      {
        j += 4;
        v31 = (_QWORD *)((char *)v31 + 4);
      }
      if ( j < v32 - 1 && *(_WORD *)v31 == *(_WORD *)j )
      {
        j += 2;
        v31 = (_QWORD *)((char *)v31 + 2);
      }
      if ( j < v32 && *(_BYTE *)v31 == *j )
      {
        LODWORD(j) = (_DWORD)j + 1;
      }
      v35 = (_DWORD)j - (_DWORD)a2;
    }
LABEL_47:
    if ( v35 < 4 )
    {
LABEL_49:
      *a1 = 0;
      a1[1] = 0;
    }
    else
    {
      a1[1] = v35;
      *a1 = v28;
    }
  }
  else
  {
    a1[1] = v23;
    *a1 = v16;
  }
  a1[2] = 0;
  return a1;
}
