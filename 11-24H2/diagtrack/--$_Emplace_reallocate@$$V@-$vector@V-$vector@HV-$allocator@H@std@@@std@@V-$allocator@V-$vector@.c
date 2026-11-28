/*
 * XREFs of ??$_Emplace_reallocate@$$V@?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@AEAAPEAV?$vector@HV?$allocator@H@std@@@1@QEAV21@@Z @ 0x1801A2F40
 * Callers:
 *     ?MarkSuccessors@Prog@re2@@QEAAXPEAV?$SparseArray@H@2@0PEAV?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x1801A71A0 (-MarkSuccessors@Prog@re2@@QEAAXPEAV-$SparseArray@H@2@0PEAV-$vector@V-$vector@HV-$allocator@H@std.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198FD8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Xlength@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ @ 0x1801A27D0 (-_Xlength@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@std@@@std@@YAXPEAV?$vector@HV?$allocator@H@std@@@0@QEAV10@AEAV?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@0@@Z @ 0x1801A2EB0 (--$_Destroy_range@V-$allocator@V-$vector@HV-$allocator@H@std@@@std@@@std@@@std@@YAXPEAV-$vector@.c)
 *     ??$_Uninitialized_move@PEAV?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@YAPEAV?$vector@HV?$allocator@H@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@0@@Z @ 0x1801A42D0 (--$_Uninitialized_move@PEAV-$vector@HV-$allocator@H@std@@@std@@V-$allocator@V-$vector@HV-$alloca.c)
 */

_QWORD *__fastcall std::vector<std::vector<int>>::_Emplace_reallocate<>(__int64 *a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // rdx
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r14
  void *v11; // rax
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx
  _QWORD *v14; // rbx
  _QWORD *v15; // rsi
  _QWORD *v16; // r15
  __int64 v17; // rdx
  __int64 v18; // rcx
  void *v19; // r8
  _QWORD *v21; // [rsp+20h] [rbp-48h]
  __int64 v22; // [rsp+20h] [rbp-48h]
  unsigned __int64 v24; // [rsp+78h] [rbp+10h]
  _QWORD *v25; // [rsp+80h] [rbp+18h]
  __int64 v26; // [rsp+88h] [rbp+20h]

  v4 = (a2 - *a1) / 24;
  v5 = (a1[1] - *a1) / 24;
  if ( v5 == 0xAAAAAAAAAAAAAAALL )
    std::vector<re2::Prog::Inst>::_Xlength();
  v6 = v5 + 1;
  v7 = (a1[2] - *a1) / 24;
  v8 = v7 >> 1;
  if ( v7 > 0xAAAAAAAAAAAAAAALL - (v7 >> 1) )
    goto LABEL_26;
  v9 = v6;
  if ( v8 + v7 >= v6 )
    v9 = v8 + v7;
  if ( v9 > 0xAAAAAAAAAAAAAAALL )
    goto LABEL_26;
  v10 = 24 * v9;
  v24 = v9;
  if ( 24 * v9 >= 0x1000 )
  {
    if ( v10 + 39 >= v10 )
    {
      v11 = operator new(v10 + 39);
      if ( !v11 )
        goto LABEL_25;
      v14 = (_QWORD *)(((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v14 - 1) = v11;
      goto LABEL_13;
    }
LABEL_26:
    std::_Throw_bad_array_new_length();
  }
  if ( !v10 )
  {
    v14 = 0LL;
    v24 = v9;
LABEL_13:
    v25 = v14;
    goto LABEL_14;
  }
  v14 = operator new(24 * v9);
  v25 = v14;
  v24 = v9;
LABEL_14:
  v15 = &v14[3 * v4];
  v16 = v15 + 3;
  v21 = v15 + 3;
  try
  {
    *v15 = 0LL;
    v15[1] = 0LL;
    v15[2] = 0LL;
    v26 = (__int64)v15;
    v17 = a1[1];
    v18 = *a1;
    if ( a2 == v17 )
    {
      v16 = v14;
    }
    else
    {
      std::_Uninitialized_move<std::vector<int> *,std::allocator<std::vector<int>>>(v18, a2, v14, a1, v21);
      v26 = (__int64)v14;
      v18 = a2;
      v17 = a1[1];
    }
    std::_Uninitialized_move<std::vector<int> *,std::allocator<std::vector<int>>>(v18, v17, v16, a1, v21);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::vector<int>>>(v26, v22);
    std::allocator<re2::Splice>::deallocate(a1, v25, v24);
    throw;
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<std::vector<int>>>(*a1, a1[1]);
    v19 = (void *)*a1;
    v12 = 24 * ((a1[2] - *a1) / 24);
    if ( v12 < 0x1000 )
    {
LABEL_23:
      operator delete(v19, (const struct std::nothrow_t *)v12);
      goto LABEL_24;
    }
    v12 += 39LL;
    v13 = *((_QWORD *)v19 - 1);
    if ( (unsigned __int64)v19 - v13 - 8 <= 0x1F )
    {
      v19 = (void *)*((_QWORD *)v19 - 1);
      goto LABEL_23;
    }
LABEL_25:
    _o__invalid_parameter_noinfo_noreturn(v13, v12);
    __debugbreak();
  }
LABEL_24:
  *a1 = (__int64)v14;
  a1[1] = (__int64)&v14[3 * v6];
  a1[2] = (__int64)&v14[v10 / 8];
  return v15;
}
