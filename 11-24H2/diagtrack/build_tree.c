/*
 * XREFs of build_tree @ 0x1800D2FA0
 * Callers:
 *     build_bl_tree @ 0x1800D2F20 (build_bl_tree.c)
 *     _tr_flush_block @ 0x180171638 (_tr_flush_block.c)
 * Callees:
 *     gen_bitlen @ 0x1800D3420 (gen_bitlen.c)
 */

__int64 __fastcall build_tree(int *a1, __int64 *a2)
{
  __int64 *v2; // rax
  __int64 v3; // rdi
  int v6; // r13d
  int v7; // r8d
  __int64 v8; // r12
  __int64 v9; // r10
  int j; // edx
  int v11; // eax
  int v12; // edx
  __int64 v13; // rcx
  int v14; // r10d
  __int64 v15; // rbp
  __int64 v16; // r11
  int v17; // eax
  int v18; // ecx
  bool v19; // cc
  __int64 v20; // r9
  __int64 v21; // r8
  unsigned __int16 v22; // ax
  __int64 v23; // r8
  unsigned __int16 v24; // ax
  __int64 v25; // rax
  __int64 v26; // rax
  int v27; // r10d
  __int64 v28; // rsi
  int v29; // r11d
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rcx
  _WORD *v33; // rdx
  unsigned __int8 v34; // cl
  int v35; // ecx
  int v36; // eax
  bool v37; // cc
  __int64 v38; // r9
  __int64 v39; // r8
  unsigned __int16 v40; // ax
  __int64 v41; // r8
  unsigned __int16 v42; // ax
  __int64 v43; // rax
  __int64 v44; // r8
  __int64 i; // r9
  int *v47; // rsi
  int v48; // eax
  int v49; // ecx
  __int64 v50; // rbp
  int v51; // r11d
  bool v52; // cc
  __int64 v53; // r10
  __int64 v54; // r9
  unsigned __int16 v55; // ax
  __int64 v56; // r9
  unsigned __int16 v57; // ax
  __int64 v58; // rax
  __int64 v59; // rcx
  int v60; // ecx
  int v61; // r8d

  v2 = (__int64 *)a2[2];
  v3 = *a2;
  v6 = -1;
  v7 = 0;
  v8 = *((int *)v2 + 5);
  v9 = *v2;
  a1[1339] = 0;
  a1[1340] = 573;
  if ( (int)v8 > 0 )
  {
    for ( i = 0LL; i < v8; ++i )
    {
      if ( *(_WORD *)(v3 + 4 * i) )
      {
        v59 = a1[1339];
        v6 = v7;
        a1[1339] = v59 + 1;
        a1[v59 + 767] = v7;
        *((_BYTE *)a1 + i + 5364) = 0;
      }
      else
      {
        *(_WORD *)(v3 + 4 * i + 2) = 0;
      }
      ++v7;
    }
  }
  for ( j = a1[1339]; j < 2; v6 = v61 )
  {
    a1[1339] = j + 1;
    v60 = v6 + 1;
    v61 = v6 + 1;
    if ( v6 >= 2 )
    {
      v60 = 0;
      v61 = v6;
    }
    a1[j + 767] = v60;
    *(_WORD *)(v3 + 4LL * v60) = 1;
    *((_BYTE *)a1 + v60 + 5364) = 0;
    --a1[1491];
    if ( v9 )
      a1[1492] -= *(unsigned __int16 *)(v9 + 4LL * v60 + 2);
    j = a1[1339];
  }
  *((_DWORD *)a2 + 2) = v6;
  v11 = a1[1339] / 2;
  v12 = v11;
  if ( v11 >= 1 )
  {
    v47 = &a1[v11 + 766];
    do
    {
      v48 = a1[1339];
      v49 = 2 * v12;
      v50 = *v47;
      v51 = v12;
      v52 = 2 * v12 < v48;
      if ( 2 * v12 <= v48 )
      {
        do
        {
          if ( v52 )
          {
            v53 = a1[v49 + 766];
            v54 = a1[v49 + 767];
            v55 = *(_WORD *)(v3 + 4 * v54);
            if ( v55 < *(_WORD *)(v3 + 4 * v53)
              || v55 == *(_WORD *)(v3 + 4 * v53) && *((_BYTE *)a1 + v54 + 5364) <= *((_BYTE *)a1 + v53 + 5364) )
            {
              ++v49;
            }
          }
          v56 = a1[v49 + 766];
          v57 = *(_WORD *)(v3 + 4 * v50);
          if ( v57 < *(_WORD *)(v3 + 4 * v56)
            || v57 == *(_WORD *)(v3 + 4 * v56) && *((_BYTE *)a1 + v50 + 5364) <= *((_BYTE *)a1 + v56 + 5364) )
          {
            break;
          }
          v58 = v51;
          v51 = v49;
          v49 *= 2;
          a1[v58 + 766] = v56;
          LODWORD(v58) = a1[1339];
          v52 = v49 < (int)v58;
        }
        while ( v49 <= (int)v58 );
      }
      --v12;
      --v47;
      a1[v51 + 766] = v50;
    }
    while ( v12 >= 1 );
  }
  do
  {
    v13 = a1[1339];
    v14 = 1;
    v15 = a1[767];
    v16 = a1[v13 + 766];
    v17 = v13 - 1;
    v18 = 2;
    a1[767] = v16;
    a1[1339] = v17;
    v19 = v17 > 2;
    if ( v17 >= 2 )
    {
      do
      {
        if ( v19 )
        {
          v20 = a1[v18 + 766];
          v21 = a1[v18 + 767];
          v22 = *(_WORD *)(v3 + 4 * v21);
          if ( v22 < *(_WORD *)(v3 + 4 * v20)
            || v22 == *(_WORD *)(v3 + 4 * v20) && *((_BYTE *)a1 + v21 + 5364) <= *((_BYTE *)a1 + v20 + 5364) )
          {
            ++v18;
          }
        }
        v23 = a1[v18 + 766];
        v24 = *(_WORD *)(v3 + 4 * v16);
        if ( v24 < *(_WORD *)(v3 + 4 * v23)
          || v24 == *(_WORD *)(v3 + 4 * v23) && *((_BYTE *)a1 + v16 + 5364) <= *((_BYTE *)a1 + v23 + 5364) )
        {
          break;
        }
        v25 = v14;
        v14 = v18;
        v18 *= 2;
        a1[v25 + 766] = v23;
        LODWORD(v25) = a1[1339];
        v19 = v18 < (int)v25;
      }
      while ( v18 <= (int)v25 );
    }
    v26 = v14;
    v27 = 1;
    v28 = (int)v8;
    a1[v26 + 766] = v16;
    v29 = v8;
    v30 = a1[1340];
    v31 = a1[767];
    a1[1340] = v30 - 1;
    a1[v30 + 765] = v15;
    v32 = a1[1340];
    a1[1340] = v32 - 1;
    a1[v32 + 765] = v31;
    v33 = (_WORD *)(v3 + 4 * v15);
    *(_WORD *)(v3 + 4LL * (int)v8) = *(_WORD *)(v3 + 4 * v31) + *v33;
    v34 = *((_BYTE *)a1 + v15 + 5364);
    if ( v34 < *((_BYTE *)a1 + v31 + 5364) )
      v34 = *((_BYTE *)a1 + v31 + 5364);
    *((_BYTE *)a1 + (int)v8 + 5364) = v34 + 1;
    v35 = 2;
    *(_WORD *)(v3 + 4 * v31 + 2) = v8;
    v33[1] = v8;
    a1[767] = v8;
    LODWORD(v8) = v8 + 1;
    v36 = a1[1339];
    v37 = v36 > 2;
    if ( v36 >= 2 )
    {
      do
      {
        if ( v37 )
        {
          v38 = a1[v35 + 766];
          v39 = a1[v35 + 767];
          v40 = *(_WORD *)(v3 + 4 * v39);
          if ( v40 < *(_WORD *)(v3 + 4 * v38)
            || v40 == *(_WORD *)(v3 + 4 * v38) && *((_BYTE *)a1 + v39 + 5364) <= *((_BYTE *)a1 + v38 + 5364) )
          {
            ++v35;
          }
        }
        v41 = a1[v35 + 766];
        v42 = *(_WORD *)(v3 + 4 * v28);
        if ( v42 < *(_WORD *)(v3 + 4 * v41)
          || v42 == *(_WORD *)(v3 + 4 * v41) && *((_BYTE *)a1 + v28 + 5364) <= *((_BYTE *)a1 + v41 + 5364) )
        {
          break;
        }
        v43 = v27;
        v27 = v35;
        v35 *= 2;
        a1[v43 + 766] = v41;
        LODWORD(v43) = a1[1339];
        v37 = v35 < (int)v43;
      }
      while ( v35 <= (int)v43 );
    }
    a1[v27 + 766] = v29;
  }
  while ( a1[1339] >= 2 );
  v44 = a1[1340];
  a1[1340] = v44 - 1;
  a1[v44 + 765] = a1[767];
  gen_bitlen(a1, a2);
  return gen_codes(v3, (unsigned int)v6, a1 + 758);
}
