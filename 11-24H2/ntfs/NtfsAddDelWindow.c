/*
 * XREFs of NtfsAddDelWindow @ 0x140174E50
 * Callers:
 *     NtfsGrowCachedRuns @ 0x14017CCC4 (NtfsGrowCachedRuns.c)
 *     NtfsInitializeCachedRuns @ 0x14017D6FC (NtfsInitializeCachedRuns.c)
 *     NtfsReinitializeCachedRuns @ 0x140280EC0 (NtfsReinitializeCachedRuns.c)
 * Callees:
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     NtfsCompactCachedRuns @ 0x140175160 (NtfsCompactCachedRuns.c)
 */

void __fastcall NtfsAddDelWindow(__int64 a1, _QWORD *a2, unsigned __int16 a3, unsigned __int16 a4, char a5)
{
  unsigned __int16 *v6; // rdx
  int v7; // ebx
  int v8; // ebp
  unsigned __int16 v9; // si
  _WORD *v10; // r15
  _WORD *v11; // r14
  _QWORD *v12; // r12
  __int16 *v13; // r8
  unsigned __int16 v14; // ax
  __int64 v15; // rdx
  __int64 v16; // r10
  char v17; // r11
  __int16 *v18; // rax
  __int64 *v19; // rcx
  __int16 v20; // r8
  __int64 v21; // r9
  unsigned __int16 v22; // dx
  unsigned int v23; // ecx
  int v24; // r8d
  unsigned __int16 i; // dx
  __int64 v26; // rax
  __int64 v27; // rcx
  unsigned __int16 v28; // r8
  _WORD *v29; // rcx
  int v30; // eax
  __int64 v31; // rax
  int v32; // edx
  _WORD *v33; // rbx
  char *v34; // [rsp+30h] [rbp-38h]
  _QWORD *v35; // [rsp+70h] [rbp+8h]

  v6 = 0LL;
  v7 = a4;
  v8 = a3;
  v9 = 0;
  if ( a5 )
  {
    v10 = (_WORD *)a2[4];
    v11 = a2 + 8;
    for ( i = a3; i <= a4; *(_WORD *)(a2[1] + 8 * v27 + 16) = -1 )
    {
      v26 = i++;
      v27 = 3 * v26;
      *(_QWORD *)(a2[1] + 8 * v27 + 8) = 0LL;
    }
    v13 = (__int16 *)a2 + 33;
    v34 = (char *)a2 + 66;
    v12 = a2 + 5;
  }
  else
  {
    v10 = (_WORD *)a2[5];
    v11 = (_WORD *)a2 + 33;
    v34 = (char *)a2 + 66;
    v12 = a2 + 5;
    v35 = a2 + 5;
    v13 = (__int16 *)a2 + 33;
    v14 = v8;
    if ( (unsigned __int16)v8 > a4 )
      goto LABEL_7;
    do
    {
      v15 = v14++;
      *(_WORD *)(a2[2] + 2 * v15) = -1;
    }
    while ( v14 <= a4 );
    v34 = (char *)a2 + 66;
  }
  v35 = v12;
  while ( 1 )
  {
    v6 = 0LL;
LABEL_7:
    v16 = (unsigned __int16)*v11;
    if ( !(_WORD)v16 )
      goto LABEL_32;
    v17 = 0;
    if ( a5 )
    {
      v18 = (__int16 *)(a2 + 8);
      v19 = a2 + 4;
    }
    else
    {
      v18 = v13;
      v19 = v12;
    }
    v20 = *v18;
    v21 = *v19;
    if ( *v18 )
    {
      v9 = 0;
      v22 = v20 - 1;
      while ( 1 )
      {
        while ( 1 )
        {
          v23 = (v22 + (unsigned int)v9) >> 1;
          if ( (unsigned __int16)v7 >= *(_WORD *)(v21 + 4LL * (unsigned __int16)v23) )
            break;
          if ( v9 == v22 )
            goto LABEL_19;
          v22 = (v22 + (unsigned int)v9) >> 1;
        }
        if ( (unsigned __int16)v7 <= *(_WORD *)(v21 + 4LL * (unsigned __int16)v23 + 2) )
          break;
        v9 = v23 + 1;
        if ( (unsigned __int16)(v23 + 1) > v22 )
          goto LABEL_19;
      }
      v17 = 1;
      v9 = (v22 + (unsigned int)v9) >> 1;
LABEL_19:
      if ( v9 == v20 )
      {
        v9 = v20 - 1;
      }
      else if ( v9 && !v17 )
      {
        v28 = v9 - 1;
        v29 = (_WORD *)(v21 + 4LL * v9);
        v30 = (unsigned __int16)*(v29 - 1);
        if ( (unsigned __int16)v8 > (unsigned __int16)v30 && (unsigned __int16)(*v29 - v7) <= v8 - v30 )
          v28 = v9;
        v9 = v28;
      }
      v12 = v35;
      v6 = (unsigned __int16 *)(v21 + 4LL * v9);
    }
    v24 = v6[1];
    if ( v24 == v8 - 1 )
      break;
    if ( *v6 == v7 + 1 )
    {
      *v6 = v8;
      if ( !v9 || *(v6 - 1) != v8 - 1 )
        return;
      *(v6 - 1) = v24;
      goto LABEL_44;
    }
    if ( (unsigned __int16)v24 < (unsigned __int16)v8 )
      ++v9;
    if ( (_DWORD)v16 != 64 )
    {
      v10 += 2 * v9;
      if ( v9 < (unsigned __int16)v16 )
        memmove(v10 + 2, v10, 4 * (v16 - v9));
LABEL_32:
      *v10 = v8;
      v10[1] = v7;
      ++*v11;
      return;
    }
    NtfsCompactCachedRuns(v7 + 1, (_DWORD)a2, (unsigned __int16)v8, (unsigned __int16)v7, a5);
    v13 = (__int16 *)v34;
  }
  v6[1] = v7;
  if ( v9 >= (unsigned __int16)*v11 - 1 || v6[2] != v7 + 1 )
    return;
  ++v9;
  v6[1] = v6[3];
LABEL_44:
  if ( a5 )
  {
    v31 = 64LL;
    v12 = a2 + 4;
  }
  else
  {
    v31 = 66LL;
  }
  v32 = *(unsigned __int16 *)((char *)a2 + v31);
  v33 = (_WORD *)((char *)a2 + v31);
  if ( v9 < v32 - 1 )
    memmove((void *)(*v12 + 4LL * v9), (const void *)(*v12 + 4LL * v9 + 4), 4LL * (v32 - v9 - 1));
  --*v33;
}
