/*
 * XREFs of ??$_Copy_vbool@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z
 * Callers:
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z
 * Callees:
 *     memmove_0
 */

_OWORD *__fastcall std::_Copy_vbool<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        _OWORD *a1,
        _DWORD **a2,
        __int64 a3,
        __int64 a4)
{
  _DWORD *v4; // r13
  unsigned __int64 *v5; // rbx
  __int64 *v8; // rcx
  __int64 v9; // rbp
  _DWORD *v10; // rcx
  unsigned __int64 v11; // r10
  __int64 *v12; // r9
  int *v13; // r8
  __int64 v14; // rcx
  bool v15; // sf
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rdx
  unsigned __int64 v21; // rdi
  int v22; // r11d
  unsigned int v23; // r12d
  unsigned __int64 v24; // r9
  unsigned int v25; // ebp
  int v26; // r10d
  int *v27; // rax
  int v28; // ebp
  char v29; // cl
  unsigned int v30; // eax
  unsigned int v31; // r11d
  unsigned int v32; // eax
  int v33; // eax
  int v34; // eax
  char v35; // cl
  unsigned int v36; // eax
  unsigned int v37; // eax
  int v38; // r9d
  __int64 v39; // r10
  int v40; // r9d
  __int64 v41; // rax
  __int64 v42; // rdx
  _BYTE *v43; // r9
  _BYTE *v44; // rdi
  __int64 v45; // r12
  _BYTE *v46; // r14
  int v47; // edx
  char v48; // al
  __int64 v49; // rbx
  unsigned int v50; // r11d
  _DWORD *v51; // rbx
  int v52; // r12d
  unsigned __int64 v53; // r9
  char v54; // r14
  unsigned int v55; // esi
  unsigned int i; // r11d
  unsigned __int64 v57; // r11
  int v58; // eax
  int v59; // edx
  unsigned __int64 v60; // rdi
  unsigned __int64 v61; // r14
  int v62; // edx
  unsigned __int64 v63; // r9
  int v64; // r10d
  __int64 v66; // [rsp+20h] [rbp-48h]
  int *v67; // [rsp+20h] [rbp-48h]
  _DWORD *v68; // [rsp+78h] [rbp+10h]

  v4 = *a2;
  v5 = (unsigned __int64 *)(a2 + 1);
  v8 = (__int64 *)(a3 + 8);
  v68 = *(_DWORD **)a3;
  if ( *a2 == *(_DWORD **)a3 && *v5 == *v8 )
  {
    *a1 = *(_OWORD *)a4;
    return a1;
  }
  v9 = *v8;
  v10 = *(_DWORD **)a3;
  v11 = *v5;
  v12 = (__int64 *)a1 + 1;
  v13 = *(int **)a4;
  v14 = 32 * (v10 - v4) - *v5;
  v15 = v9 + v14 < 0;
  v16 = v9 + v14;
  *a1 = *(_OWORD *)a4;
  if ( v15 && *v12 < (unsigned __int64)-v16 )
  {
    v17 = v16 + *v12;
    *v12 = v17;
    v18 = -4LL - 4 * ((unsigned __int64)~v17 >> 5);
  }
  else
  {
    *v12 += v16;
    v17 = *v12;
    v18 = 4 * ((unsigned __int64)*v12 >> 5);
  }
  *(_QWORD *)a1 += v18;
  v19 = *(_QWORD *)a1;
  v20 = v17 & 0x1F;
  *v12 = v20;
  v21 = *(_QWORD *)(a4 + 8);
  v22 = -1 << v11;
  v66 = v19;
  if ( v21 )
  {
    v23 = 0xFFFFFFFF >> (32 - v21);
  }
  else
  {
    v23 = 0;
  }
  v24 = *v5;
  v25 = 0xFFFFFFFF >> (32 - v9);
  v26 = -1 << v20;
  v27 = (int *)((-(__int64)(v20 == 0) & 0xFFFFFFFFFFFFFFFCuLL) + v19);
  v67 = (int *)((-(__int64)(v20 == 0) & 0xFFFFFFFFFFFFFFFCuLL) + v66);
  if ( v4 == v68 )
  {
    v28 = v22 & v25;
    if ( v21 >= v24 )
    {
      v29 = v21 - v24;
    }
    else
    {
      v29 = v24 - v21;
    }
    v30 = *v4 & v28;
    v31 = v30 >> v29;
    v32 = v30 << v29;
    if ( v21 >= v24 )
    {
      v31 = v32;
    }
    if ( v13 != v67 )
    {
      *v13 = v31 | v23 & *v13;
      v13[1] = v13[1] & v26 | ((*v4 & (unsigned int)v28) >> (*(_BYTE *)(a3 + 8) - v20));
      return a1;
    }
    v33 = *v13 & (v23 | (v20 != 0 ? v26 : 0));
    goto LABEL_19;
  }
  if ( v13 == v27 )
  {
    if ( v21 >= v24 )
    {
      v35 = v21 - v24;
    }
    else
    {
      v35 = v24 - v21;
    }
    v36 = *v4 & v22;
    v31 = v36 >> v35;
    v37 = v36 << v35;
    if ( v21 >= v24 )
    {
      v31 = v37;
    }
    v38 = v20 != 0 ? v26 : 0;
    v39 = *(_QWORD *)(a3 + 8);
    v40 = *v13 & (v23 | v38);
    if ( v39 )
    {
      v33 = v40 | ((v25 & *v68) << (v20 - v39));
    }
    else
    {
      v33 = v40;
    }
LABEL_19:
    v34 = v31 | v33;
LABEL_52:
    *v13 = v34;
    return a1;
  }
  v41 = *v5 & 7;
  v42 = v21 & 7;
  if ( v41 == v42 )
  {
    v43 = (char *)v4 + ((v24 - v41) >> 3);
    v44 = (char *)v13 + ((v21 - v42) >> 3);
    v45 = *(_QWORD *)(a3 + 8) & 7LL;
    v46 = (char *)v68 + ((unsigned __int64)(*(_QWORD *)(a3 + 8) - v45) >> 3);
    if ( v41 )
    {
      v47 = 255 >> (8 - v41);
      v48 = *v43++ & (-1 << v41);
      *v44 = v48 | *v44 & v47;
      ++v44;
    }
    v49 = v46 - v43;
    memmove_0(v44, v43, v46 - v43);
    if ( v45 )
    {
      v44[v49] = v44[v49] & (-1 << v45) | *v46 & (255 >> (8 - v45));
    }
  }
  else
  {
    v50 = *v4 & v22;
    v51 = v4 + 1;
    v52 = *v13 & v23;
    if ( v21 >= v24 )
    {
      v60 = v21 - v24;
      v61 = 32 - v60;
      *v13 = v52 | (v50 << v60);
      v62 = *v4 >> (32 - v60);
      ++v13;
      while ( v51 != v68 )
      {
        *v13++ = v62 | (*v51 << v60);
        v62 = *v51++ >> v61;
      }
      v63 = *(_QWORD *)(a3 + 8);
      if ( v63 < v61 )
      {
        v64 = *v13 & v26;
        if ( !v63 )
        {
          *v13 = v62 | v64;
          return a1;
        }
        v34 = v62 | v64 | ((v25 & *v51) << v60);
        goto LABEL_52;
      }
      *v13 = v62 | (*v51 << v60);
      if ( v63 != v61 )
      {
        v13[1] = v13[1] & v26 | ~v26 & (*v51 >> v61);
      }
    }
    else
    {
      v53 = v24 - v21;
      v54 = 32 - v53;
      v55 = 0xFFFFFFFF >> v53;
      for ( i = v52 | (v50 >> v53); ; i = (*v51++ >> v53) | ~(0xFFFFFFFF >> v53) & *v13 )
      {
        *v13 = i;
        if ( v51 == v68 )
        {
          break;
        }
        *v13++ = (*v51 << v54) | i & v55;
      }
      v57 = *(_QWORD *)(a3 + 8);
      if ( v57 )
      {
        v58 = *v13;
        v59 = (v25 & *v51) << v54;
        if ( v57 < v53 )
        {
          *v13 = v59 | v58 & (v26 | v55);
        }
        else
        {
          *v13 = v59 | v55 & v58;
          if ( v57 != v53 )
          {
            v13[1] = v13[1] & v26 | ((v25 & *v51) >> v53);
          }
        }
      }
    }
  }
  return a1;
}
