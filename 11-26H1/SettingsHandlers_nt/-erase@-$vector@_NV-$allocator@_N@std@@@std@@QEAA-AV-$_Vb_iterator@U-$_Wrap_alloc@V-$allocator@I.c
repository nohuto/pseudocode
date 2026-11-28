/*
 * XREFs of ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1800E40CC
 * Callers:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800E4D7C (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 * Callees:
 *     ?erase@?$vector@HV?$allocator@H@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@0@Z @ 0x1800805DC (-erase@-$vector@HV-$allocator@H@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 *     ??$copy@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z @ 0x1800DAA58 (--$copy@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@V12@@std@@YA-AV-$_Vb_iter.c)
 *     ?_Make_iter@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@@Z @ 0x1800E3048 (-_Make_iter@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$alloca.c)
 *     ?_Xlen@?$vector@_NV?$allocator@_N@std@@@std@@SAXXZ @ 0x1800E3C30 (-_Xlen@-$vector@_NV-$allocator@_N@std@@@std@@SAXXZ.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x1800E4080 (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 */

unsigned __int64 *__fastcall std::vector<bool>::erase(__int64 a1, unsigned __int64 *a2, __int128 *a3)
{
  __int128 *v5; // r11
  __int64 *v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rcx
  __int64 v11; // rsi
  int v12; // r14d
  __int64 v13; // rdx
  __int64 *v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 *result; // rax
  __int128 v17; // [rsp+20h] [rbp-50h] BYREF
  __int128 v18; // [rsp+30h] [rbp-40h] BYREF
  __int128 v19; // [rsp+40h] [rbp-30h] BYREF
  __int128 v20; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+60h] [rbp-10h] BYREF
  __int64 v22; // [rsp+90h] [rbp+20h] BYREF

  v18 = *a3;
  std::vector<bool>::_Make_iter((__int64 *)a1, (__int64 *)&v17, &v18);
  v19 = *v5;
  std::vector<bool>::_Make_iter(v6, (__int64 *)&v18, &v19);
  v7 = *((_QWORD *)&v17 + 1) + 32 * ((__int64)(v17 - *(_QWORD *)a1) >> 2);
  if ( v17 != v18 )
  {
    v19 = v17;
    v17 = *(_OWORD *)std::vector<bool>::end((__int64 *)a1, &v21);
    v20 = v18;
    std::copy<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
      &v18,
      &v20,
      &v17,
      &v19);
    v8 = *(_QWORD *)a1;
    v9 = *((_QWORD *)&v18 + 1) + 32 * ((__int64)(v18 - *(_QWORD *)a1) >> 2);
    if ( v9 > 0x7FFFFFFFFFFFFFFFLL )
      std::vector<bool>::_Xlen();
    v10 = (v9 + 31) >> 5;
    v11 = 4 * v10;
    if ( v10 < (*(_QWORD *)(a1 + 8) - v8) >> 2 )
      std::vector<int>::erase(a1, &v22, (void *)(v8 + v11), *(void **)(a1 + 8));
    *(_QWORD *)(a1 + 24) = v9;
    v12 = v9 & 0x1F;
    if ( v12 )
      *(_DWORD *)(v11 + *(_QWORD *)a1 - 4) &= (1 << v12) - 1;
  }
  v13 = *(_QWORD *)a1;
  v14 = (__int64 *)(a2 + 1);
  if ( v7 >= 0 )
    v15 = v13 + 4 * ((unsigned __int64)v7 >> 5);
  else
    v15 = v13 - (4 * ((unsigned __int64)~v7 >> 5) + 4);
  result = a2;
  *v14 = v7;
  *a2 = v15;
  *v14 = v7 & 0x1F;
  return result;
}
