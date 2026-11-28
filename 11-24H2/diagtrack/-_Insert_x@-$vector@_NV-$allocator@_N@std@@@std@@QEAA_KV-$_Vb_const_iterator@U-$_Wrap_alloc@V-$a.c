/*
 * XREFs of ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x1800EBD2C
 * Callers:
 *     ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x1800A076C (-_Insert_n@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocat.c)
 * Callees:
 *     ??$_Resize_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z @ 0x1800EBED8 (--$_Resize_reallocate@I@-$vector@IV-$allocator@I@std@@@std@@AEAAX_KAEBI@Z.c)
 *     ??Y?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_J@Z @ 0x1800EC250 (--Y-$_Vb_const_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_J@Z.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x1800EC2AC (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 *     ??$_Uninitialized_fill_n@V?$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAV?$allocator@I@0@@Z @ 0x18010BF1C (--$_Uninitialized_fill_n@V-$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAV-$allocator@I@0@@Z.c)
 *     ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18018C98C (--4-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Xlen@?$vector@_NV?$allocator@_N@std@@@std@@SAXXZ @ 0x1801E5098 (-_Xlen@-$vector@_NV-$allocator@_N@std@@@std@@SAXXZ.c)
 */

__int64 __fastcall std::vector<bool>::_Insert_x(__int64 *a1, _QWORD *a2, unsigned __int64 a3)
{
  __int64 v4; // r8
  __int64 v6; // rdi
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 v11; // r10
  __int128 *v12; // r10
  __int64 v13; // rsi
  unsigned __int64 v14; // r15
  __int64 v15; // rbx
  unsigned __int64 v16; // r14
  __int64 v17; // rax
  __int128 v18; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int64 v19; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+38h] [rbp-28h]
  __int128 v21; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v22[16]; // [rsp+50h] [rbp-10h] BYREF
  int v23; // [rsp+80h] [rbp+20h] BYREF

  v4 = *a1;
  v6 = a2[1] + 32 * ((*a2 - *a1) >> 2);
  if ( !a3 )
    return v6;
  v7 = a1[3];
  if ( 0x7FFFFFFFFFFFFFFFLL - v7 < a3 )
    std::vector<bool>::_Xlen();
  v23 = 0;
  v8 = (a3 + v7 + 31) >> 5;
  v9 = (a1[1] - v4) >> 2;
  if ( v8 < v9 )
  {
    v17 = v4 + 4 * v8;
  }
  else
  {
    if ( v8 <= v9 )
      goto LABEL_7;
    if ( v8 > (a1[2] - v4) >> 2 )
    {
      std::vector<unsigned int>::_Resize_reallocate<unsigned int>(a1, v8, &v23);
      goto LABEL_7;
    }
    v17 = std::_Uninitialized_fill_n<std::allocator<unsigned int>>(a1[1], v8 - v9, &v23);
  }
  a1[1] = v17;
LABEL_7:
  if ( a1[3] )
  {
    std::vector<bool>::end(a1, &v19);
    a1[3] = a3 + v11;
    std::vector<bool>::end(a1, v22);
    *((_QWORD *)&v18 + 1) = 0LL;
    *(_QWORD *)&v18 = *a1;
    std::_Vb_const_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+=(&v18, v6);
    v21 = *v12;
    v13 = *((_QWORD *)&v21 + 1);
    v14 = v21;
    v15 = v20;
    v16 = v19;
    while ( v18 != __PAIR128__(v15, v16) )
    {
      if ( v15 )
      {
        --v15;
      }
      else
      {
        v15 = 31LL;
        v16 -= 4LL;
      }
      *(_QWORD *)&v21 = v16;
      *((_QWORD *)&v21 + 1) = v15;
      if ( v13 )
      {
        --v13;
      }
      else
      {
        v13 = 31LL;
        v14 -= 4LL;
      }
      v19 = v14;
      v20 = v13;
      std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=(&v19, &v21);
    }
  }
  else
  {
    a1[3] = a3;
  }
  return v6;
}
