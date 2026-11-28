/*
 * XREFs of ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x1802F1064
 * Callers:
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$8 @ 0x180354744 (_Concurrency--details--_Task_impl_base--_Wait_--_1_--catch$8.c)
 *     __lambda_2fa3e3d11fb97352afa77a4a13bfb543_::operator()_::_1_::catch$14 @ 0x180377CAA (__lambda_2fa3e3d11fb97352afa77a4a13bfb543_--operator()_--_1_--catch$14.c)
 *     _Concurrency::details::_Task_impl_base::_ScheduleTask_::_1_::catch$5 @ 0x180377E98 (_Concurrency--details--_Task_impl_base--_ScheduleTask_--_1_--catch$5.c)
 * Callees:
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x18002ADDC (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x18002B1D4 (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@U_ExceptionHolder@details@Concurrency@@AEAVexception_ptr@std@@AEBV_TaskCreationCallstack@23@@std@@YAXAEAU_ExceptionHolder@details@Concurrency@@AEAVexception_ptr@0@AEBV_TaskCreationCallstack@23@@Z @ 0x1802F07EC (--$_Construct_in_place@U_ExceptionHolder@details@Concurrency@@AEAVexception_ptr@std@@AEBV_TaskCr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Concurrency::details::_Task_impl_base::_CancelWithException(
        Concurrency::details::_Task_impl_base *this,
        const struct std::exception_ptr *a2)
{
  __int64 (__fastcall *v4)(Concurrency::details::_Task_impl_base *, __int64, __int64, _QWORD, _DWORD **); // rbp
  __int64 v5; // r8
  __int64 v6; // rdx
  char v7; // bl
  _DWORD *v9; // [rsp+30h] [rbp-48h] BYREF
  std::_Ref_count_base *v10; // [rsp+38h] [rbp-40h]
  _BYTE v11[8]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12[3]; // [rsp+48h] [rbp-30h] BYREF
  _DWORD *v13; // [rsp+80h] [rbp+8h]

  v4 = *(__int64 (__fastcall **)(Concurrency::details::_Task_impl_base *, __int64, __int64, _QWORD, _DWORD **))(*(_QWORD *)this + 8LL);
  Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
    (Concurrency::details::_TaskCreationCallstack *)v11,
    (Concurrency::details::_Task_impl_base *)((char *)this + 224));
  v13 = operator new(0x48uLL);
  *(_OWORD *)v13 = 0LL;
  v13[2] = 1;
  v13[3] = 1;
  *(_QWORD *)v13 = &std::_Ref_count_obj2<Concurrency::details::_ExceptionHolder>::`vftable';
  std::_Construct_in_place<Concurrency::details::_ExceptionHolder,std::exception_ptr &,Concurrency::details::_TaskCreationCallstack const &>(
    (Concurrency::details::_ExceptionHolder *)(v13 + 4),
    a2,
    (const struct Concurrency::details::_TaskCreationCallstack *)v11);
  v9 = v13 + 4;
  v10 = (std::_Ref_count_base *)v13;
  LOBYTE(v5) = 1;
  LOBYTE(v6) = 1;
  v7 = v4(this, v6, v5, 0LL, &v9);
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>(v12);
  return v7;
}
