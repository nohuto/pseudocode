/*
 * XREFs of ??$_Copy_vbool@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z @ 0x18023B758
 * Callers:
 *     ??$_Copy_unchecked@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z @ 0x18015A1F4 (--$_Copy_unchecked@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@V12@V12@@std@@.c)
 * Callees:
 *     ??Y?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_J@Z @ 0x180143C64 (--Y-$_Vb_const_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_J@Z.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

_QWORD *__fastcall std::_Copy_vbool<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _DWORD *v4; // rbx
  _DWORD *v6; // r13
  __int64 v8; // r15
  __int64 v9; // rdx
  int *v10; // r10
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // rdi
  int v13; // r9d
  unsigned int v14; // edx
  unsigned int v15; // ebp
  int v16; // r8d
  int v17; // ebp
  char v18; // cl
  unsigned int v19; // eax
  unsigned int v20; // r9d
  unsigned int v21; // eax
  int v22; // eax
  int v23; // eax
  char v24; // cl
  unsigned int v25; // eax
  unsigned int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r14
  _BYTE *v31; // r11
  _BYTE *v32; // rdi
  _BYTE *v33; // r15
  int v34; // edx
  char v35; // al
  __int64 v36; // rbx
  _DWORD *v37; // rbx
  int v38; // edx
  unsigned int v39; // r9d
  unsigned __int64 v40; // r11
  char v41; // r14
  unsigned int v42; // esi
  unsigned int i; // r9d
  unsigned __int64 v44; // r9
  int v45; // eax
  int v46; // edx
  unsigned __int64 v47; // rdi
  unsigned __int64 v48; // r14
  int v49; // edx
  unsigned __int64 v50; // r9
  int v51; // r8d
  _DWORD *v53; // [rsp+20h] [rbp-48h]

  v4 = *(_DWORD **)a2;
  v6 = *(_DWORD **)a3;
  v53 = *(_DWORD **)a2;
  if ( *(_QWORD *)a2 == *(_QWORD *)a3 && *(_QWORD *)(a2 + 8) == *(_QWORD *)(a3 + 8) )
  {
    *(_OWORD *)a1 = *(_OWORD *)a4;
    return a1;
  }
  v8 = *(_QWORD *)(a3 + 8);
  v9 = v8 + 32 * (v6 - v4) - *(_QWORD *)(a2 + 8);
  *(_OWORD *)a1 = *(_OWORD *)a4;
  std::_Vb_const_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+=(a1, v9);
  v12 = *(_QWORD *)(a4 + 8);
  v13 = -1 << v11;
  if ( v12 )
    v14 = 0xFFFFFFFF >> (32 - v12);
  else
    v14 = 0;
  v15 = 0xFFFFFFFF >> (32 - v8);
  v16 = -1 << a1[1];
  if ( v4 == v6 )
  {
    v17 = v13 & v15;
    v18 = v11 - v12;
    if ( v12 >= v11 )
      v18 = v12 - v11;
    v19 = *v4 & v17;
    v20 = v19 >> v18;
    v21 = v19 << v18;
    if ( v12 >= v11 )
      v20 = v21;
    if ( v10 != (int *)((-(__int64)(a1[1] == 0LL) & 0xFFFFFFFFFFFFFFFCuLL) + *a1) )
    {
      *v10 = v20 | v14 & *v10;
      v10[1] = v10[1] & v16 | ((*v4 & (unsigned int)v17) >> (v8 - *((_BYTE *)a1 + 8)));
      return a1;
    }
    v22 = *v10 & (v14 | (a1[1] != 0LL ? v16 : 0));
    goto LABEL_14;
  }
  if ( v10 == (int *)((-(__int64)(a1[1] == 0LL) & 0xFFFFFFFFFFFFFFFCuLL) + *a1) )
  {
    v24 = v11 - v12;
    if ( v12 >= v11 )
      v24 = v12 - v11;
    v25 = *v4 & v13;
    v20 = v25 >> v24;
    v26 = v25 << v24;
    v27 = a1[1];
    if ( v12 >= v11 )
      v20 = v26;
    if ( v8 )
      v22 = *v10 & (v14 | (v27 != 0 ? v16 : 0)) | ((v15 & *v6) << (v27 - v8));
    else
      v22 = *v10 & (v14 | (v27 != 0 ? v16 : 0));
LABEL_14:
    v23 = v20 | v22;
LABEL_46:
    *v10 = v23;
    return a1;
  }
  v28 = v11 & 7;
  v29 = v12 & 7;
  if ( v28 == v29 )
  {
    v30 = v8 & 7;
    v31 = (char *)v4 + ((v11 - v28) >> 3);
    v32 = (char *)v10 + ((v12 - v29) >> 3);
    v33 = (char *)v6 + ((unsigned __int64)(v8 - v30) >> 3);
    if ( v28 )
    {
      v34 = 255 >> (8 - v28);
      v35 = *v31++ & (-1 << v28);
      *v32 = v35 | *v32 & v34;
      ++v32;
    }
    v36 = v33 - v31;
    memmove_0(v32, v31, v33 - v31);
    if ( v30 )
      v32[v36] = v32[v36] & (-1 << v30) | *v33 & (255 >> (8 - v30));
  }
  else
  {
    v37 = v4 + 1;
    v38 = *v10 & v14;
    v39 = *v53 & v13;
    if ( v12 >= v11 )
    {
      v47 = v12 - v11;
      v48 = 32 - v47;
      *v10 = v38 | (v39 << v47);
      v49 = *v53 >> (32 - v47);
      ++v10;
      while ( v37 != v6 )
      {
        *v10++ = v49 | (*v37 << v47);
        v49 = *v37++ >> v48;
      }
      v50 = *(_QWORD *)(a3 + 8);
      if ( v50 < v48 )
      {
        v51 = *v10 & v16;
        if ( !v50 )
        {
          *v10 = v49 | v51;
          return a1;
        }
        v23 = v49 | v51 | ((v15 & *v37) << v47);
        goto LABEL_46;
      }
      *v10 = v49 | (*v37 << v47);
      if ( v50 != v48 )
        v10[1] = v10[1] & v16 | ~v16 & (*v37 >> v48);
    }
    else
    {
      v40 = v11 - v12;
      v41 = 32 - v40;
      v42 = 0xFFFFFFFF >> v40;
      for ( i = v38 | (v39 >> v40); ; i = (*v37++ >> v40) | ~(0xFFFFFFFF >> v40) & *v10 )
      {
        *v10 = i;
        if ( v37 == v6 )
          break;
        *v10++ = (*v37 << v41) | i & v42;
      }
      v44 = *(_QWORD *)(a3 + 8);
      if ( v44 )
      {
        v45 = *v10;
        v46 = (v15 & *v37) << v41;
        if ( v44 < v40 )
        {
          *v10 = v46 | v45 & (v16 | v42);
        }
        else
        {
          *v10 = v46 | v42 & v45;
          if ( v44 != v40 )
            v10[1] = v10[1] & v16 | ((v15 & *v37) >> v40);
        }
      }
    }
  }
  return a1;
}
