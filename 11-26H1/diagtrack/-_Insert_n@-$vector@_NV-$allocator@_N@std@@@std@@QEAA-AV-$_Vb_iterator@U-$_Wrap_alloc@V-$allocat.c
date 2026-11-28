/*
 * XREFs of ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x1801328E0
 * Callers:
 *     ?push_back@?$vector@_NV?$allocator@_N@std@@@std@@QEAAXAEB_N@Z @ 0x180132870 (-push_back@-$vector@_NV-$allocator@_N@std@@@std@@QEAAXAEB_N@Z.c)
 * Callees:
 *     ??$_Resize_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z @ 0x180132C90 (--$_Resize_reallocate@I@-$vector@IV-$allocator@I@std@@@std@@AEAAX_KAEBI@Z.c)
 *     ??$_Uninitialized_fill_n@V?$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAV?$allocator@I@0@@Z @ 0x18015B800 (--$_Uninitialized_fill_n@V-$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAV-$allocator@I@0@@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

unsigned int **__fastcall std::vector<bool>::_Insert_n(
        __int64 *a1,
        unsigned int **a2,
        __m128i *a3,
        __int64 a4,
        char *a5)
{
  __int64 v6; // r9
  signed __int64 v8; // rbx
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r10
  _DWORD *v15; // rbp
  unsigned __int64 v16; // r8
  __int64 v17; // r9
  int *v18; // r11
  __int64 v19; // rdx
  _DWORD *v20; // r10
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned int *v24; // rcx
  unsigned __int64 v25; // rdx
  __int128 v26; // xmm1
  char v27; // di
  unsigned int *v28; // r14
  __int64 v29; // rdi
  unsigned int *v30; // r8
  char v31; // r10
  int v32; // r9d
  int v33; // edx
  int v34; // ebx
  int v36; // r8d
  int v37; // r8d
  __int64 v38; // rax
  int v39; // [rsp+50h] [rbp+8h] BYREF

  v6 = *a1;
  v8 = _mm_srli_si128(*a3, 8).m128i_u64[0] + 32 * ((a3->m128i_i64[0] - *a1) >> 2);
  if ( !a4 )
    goto LABEL_16;
  v10 = a1[3];
  if ( 0x7FFFFFFFFFFFFFFFLL - v10 < (unsigned __int64)a4 )
    std::_Xlength_error("vector<bool> too long");
  v39 = 0;
  v11 = (unsigned __int64)(a4 + v10 + 31) >> 5;
  v12 = (a1[1] - v6) >> 2;
  if ( v11 < v12 )
  {
    v38 = v6 + 4 * v11;
  }
  else
  {
    if ( v11 <= v12 )
      goto LABEL_7;
    if ( v11 > (a1[2] - v6) >> 2 )
    {
      std::vector<unsigned int>::_Resize_reallocate<unsigned int>(a1, v11, &v39);
      goto LABEL_7;
    }
    v38 = std::_Uninitialized_fill_n<std::allocator<unsigned int>>(a1[1], v11 - v12, &v39);
  }
  a1[1] = v38;
LABEL_7:
  v13 = a1[3];
  if ( v13 )
  {
    v14 = *a1;
    if ( v13 < 0 )
      v15 = (_DWORD *)(v14 - (4 * ((unsigned __int64)~v13 >> 5) + 4));
    else
      v15 = (_DWORD *)(v14 + 4 * ((unsigned __int64)v13 >> 5));
    v16 = v13 + a4;
    v17 = a1[3] & 0x1F;
    a1[3] = v13 + a4;
    if ( v13 + a4 < 0 && v16 )
      v18 = (int *)(v14 - (4 * (~v16 >> 5) + 4));
    else
      v18 = (int *)(v14 + 4 * (v16 >> 5));
    v19 = v16 & 0x1F;
    if ( v8 < 0 )
      v20 = (_DWORD *)(v14 - (4 * ((unsigned __int64)~v8 >> 5) + 4));
    else
      v20 = (_DWORD *)(v14 + 4 * ((unsigned __int64)v8 >> 5));
    while ( 1 )
    {
      v21 = v19;
      v22 = v17;
      if ( (v8 & 0x1F) == v17 && v20 == v15 )
        break;
      if ( v17 )
        --v17;
      else
        v17 = 31LL;
      if ( !v22 )
        --v15;
      if ( v19 )
        --v19;
      else
        v19 = 31LL;
      if ( !v21 )
        --v18;
      v36 = *v18;
      if ( ((1 << v17) & *v15) != 0 )
        v37 = v36 | (1 << v19);
      else
        v37 = v36 & ~(1 << v19);
      *v18 = v37;
    }
  }
  else
  {
    a1[3] = a4;
  }
LABEL_16:
  v23 = *a1;
  if ( v8 < 0 )
    v24 = (unsigned int *)(v23 - (4 * ((unsigned __int64)~v8 >> 5) + 4));
  else
    v24 = (unsigned int *)(v23 + 4 * ((unsigned __int64)v8 >> 5));
  v25 = v8 & 0x1F;
  *a2 = v24;
  a2[1] = (unsigned int *)v25;
  if ( a4 )
  {
    v26 = *(_OWORD *)a2;
    if ( a4 >= 0 || v25 >= -a4 )
    {
      v27 = v25 + a4;
      v28 = (unsigned int *)(v26 + 4 * ((v25 + a4) >> 5));
    }
    else
    {
      v27 = v25 + a4;
      v28 = (unsigned int *)(v26 - (4 * (~(v25 + a4) >> 5) + 4));
    }
    v29 = v27 & 0x1F;
    v30 = *a2;
    v31 = *a5;
    if ( v25 != v29 || v30 != v28 )
    {
      v32 = -1 << v25;
      v33 = ~(-1 << v25);
      v34 = -(v31 != 0);
      if ( v30 == v28 )
      {
        *v30 = v32 & (0xFFFFFFFF >> (32 - v29)) & v34 | *v30 & (v33 | ~(0xFFFFFFFF >> (32 - v29)));
      }
      else
      {
        *v30 = v32 & v34 | *v30 & v33;
        memset_0(v30 + 1, (unsigned __int8)-(v31 != 0), (char *)v28 - (char *)(v30 + 1));
        if ( v29 )
          *v28 = (0xFFFFFFFF >> (32 - v29)) & v34 | *v28 & ~(0xFFFFFFFF >> (32 - v29));
      }
    }
  }
  return a2;
}
