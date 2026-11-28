/*
 * XREFs of ??$_Emplace_reallocate@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAPEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@1@QEAV21@$$QEAV21@@Z @ 0x180152364
 * Callers:
 *     ??$emplace@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@$$QEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1801522A0 (--$emplace@V-$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U-$default_delete@VTriggerFil.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18006D3D0 (--$_Destroy_range@V-$allocator@V-$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U-$defaul.c)
 *     ?_Change_array@?$vector@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x18006D4C0 (-_Change_array@-$vector@V-$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U-$default_delet.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800AC330 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Reallocation_guard@?$vector@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1802B19D0 (--1_Reallocation_guard@-$vector@V-$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U-$defau.c)
 */

Microsoft::Diagnostics::TriggerFilterInst **__fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>(
        __int64 a1,
        Microsoft::Diagnostics::TriggerFilterInst **a2,
        Microsoft::Diagnostics::TriggerFilterInst **a3)
{
  unsigned __int64 v3; // rsi
  __int64 v5; // rdi
  Microsoft::Diagnostics::TriggerFilterInst **v6; // rbx
  __int64 v7; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  __int64 v13; // rax
  Microsoft::Diagnostics::TriggerFilterInst *v14; // rcx
  Microsoft::Diagnostics::TriggerFilterInst **v15; // r14
  Microsoft::Diagnostics::TriggerFilterInst **v16; // r12
  Microsoft::Diagnostics::TriggerFilterInst **v17; // rdi
  Microsoft::Diagnostics::TriggerFilterInst **v18; // r8
  Microsoft::Diagnostics::TriggerFilterInst **v19; // rcx
  Microsoft::Diagnostics::TriggerFilterInst **v20; // rdx
  Microsoft::Diagnostics::TriggerFilterInst *v21; // rax
  Microsoft::Diagnostics::TriggerFilterInst **v22; // rdx
  Microsoft::Diagnostics::TriggerFilterInst *v23; // rax
  Microsoft::Diagnostics::TriggerFilterInst **v24; // rcx
  Microsoft::Diagnostics::TriggerFilterInst *v25; // rax
  _QWORD v27[3]; // [rsp+20h] [rbp-58h] BYREF
  Microsoft::Diagnostics::TriggerFilterInst **v28; // [rsp+38h] [rbp-40h]
  _QWORD *v29; // [rsp+40h] [rbp-38h]

  v3 = 0x1FFFFFFFFFFFFFFFLL;
  v5 = ((__int64)a2 - *(_QWORD *)a1) >> 3;
  v6 = a2;
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  v9 = v7 + 1;
  v10 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
  v11 = v10 >> 1;
  if ( v10 <= 0x1FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
      v3 = v7 + 1;
  }
  size_of = std::_Get_size_of_n<8>(v3);
  v13 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  *a3 = 0LL;
  v15 = (Microsoft::Diagnostics::TriggerFilterInst **)v13;
  v27[0] = a1;
  v16 = (Microsoft::Diagnostics::TriggerFilterInst **)(v13 + 8 * v5);
  v27[2] = v3;
  *v16 = v14;
  v17 = v16 + 1;
  v18 = *(Microsoft::Diagnostics::TriggerFilterInst ***)(a1 + 8);
  v19 = (Microsoft::Diagnostics::TriggerFilterInst **)v13;
  v20 = *(Microsoft::Diagnostics::TriggerFilterInst ***)a1;
  v29 = v16 + 1;
  v28 = v16;
  if ( v6 == v18 )
  {
    while ( v20 != v18 )
    {
      v21 = *v20;
      *v20 = 0LL;
      *v19++ = v21;
      ++v20;
    }
    v22 = v19;
  }
  else
  {
    while ( v20 != v6 )
    {
      v23 = *v20;
      *v20 = 0LL;
      *v19++ = v23;
      ++v20;
    }
    std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>>(v19, v19);
    v24 = *(Microsoft::Diagnostics::TriggerFilterInst ***)(a1 + 8);
    v28 = v15;
    while ( v6 != v24 )
    {
      v25 = *v6;
      *v6 = 0LL;
      *v17++ = v25;
      ++v6;
    }
    v22 = v17;
    v19 = v17;
  }
  std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>>(v19, v22);
  v27[1] = 0LL;
  std::vector<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>::_Change_array(
    (Microsoft::Diagnostics::TriggerFilterInst ***)a1,
    v15,
    v9,
    v3);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>::_Reallocation_guard::~_Reallocation_guard(v27);
  return v16;
}
