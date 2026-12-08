/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAV23@AEBV23@@Z
 * Callers:
 *     ?SortItems@AppViewSwitchItemZOrderSort@@UEAAJPEAU?$IVectorView@PEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Collections@Foundation@Windows@@PEAPEAU2345@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@0@@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ?_Change_array@?$vector@V?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@AEAAXQEAV?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@_K1@Z
 */

__int64 *__fastcall std::vector<wil::com_ptr_t<Windows::Internal::ComposableShell::Multitasking::ISwitchItem,wil::err_exception_policy>>::_Emplace_reallocate<wil::com_ptr_t<Windows::Internal::ComposableShell::Multitasking::ISwitchItem,wil::err_exception_policy> const &>(
        volatile signed __int32 ***a1,
        volatile signed __int32 **a2,
        __int64 *a3)
{
  volatile signed __int32 **v4; // rbx
  signed __int64 v6; // rsi
  signed __int64 v7; // rax
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 size_of; // rax
  char *v12; // rax
  __int64 v13; // r14
  char *v14; // r13
  volatile signed __int32 **v15; // rsi
  volatile signed __int32 **v16; // r8
  volatile signed __int32 **v17; // rdx
  volatile signed __int32 **v18; // rcx
  volatile signed __int32 *v19; // rax
  volatile signed __int32 **v20; // rdx
  volatile signed __int32 *v21; // rax
  volatile signed __int32 **v22; // rcx
  volatile signed __int32 *v23; // rax
  __int64 *result; // rax
  void *v25; // [rsp+28h] [rbp-40h]
  volatile signed __int32 **v26; // [rsp+70h] [rbp+8h]
  __int64 v27; // [rsp+88h] [rbp+20h]

  v4 = a2;
  v6 = a2 - *a1;
  v7 = a1[1] - *a1;
  v8 = 0x1FFFFFFFFFFFFFFFLL;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v27 = v7 + 1;
  v9 = a1[2] - *a1;
  v10 = v9 >> 1;
  if ( v9 <= 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v8 = v10 + v9;
    if ( v10 + v9 < v7 + 1 )
    {
      v8 = v7 + 1;
    }
  }
  size_of = std::_Get_size_of_n<8>(v8);
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = (__int64)v12;
  v25 = v12;
  v14 = &v12[8 * v6];
  v15 = (volatile signed __int32 **)(v14 + 8);
  try
  {
    wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
      (HSTRING_HEADER *)v14,
      a3);
    v26 = (volatile signed __int32 **)v14;
    v16 = a1[1];
    v17 = *a1;
    v18 = (volatile signed __int32 **)v13;
    if ( v4 == v16 )
    {
      while ( v17 != v16 )
      {
        v19 = *v17;
        *v17 = 0LL;
        *v18++ = v19;
        ++v17;
      }
      v20 = v18;
    }
    else
    {
      while ( v17 != v4 )
      {
        v21 = *v17;
        *v17 = 0LL;
        *v18++ = v21;
        ++v17;
      }
      std::_Destroy_range<std::allocator<wil::com_ptr_t<Windows::Internal::ComposableShell::Multitasking::ISwitchItem,wil::err_exception_policy>>>(
        v18,
        v18);
      v26 = (volatile signed __int32 **)v13;
      v22 = a1[1];
      while ( v4 != v22 )
      {
        v23 = *v4;
        *v4 = 0LL;
        *v15++ = v23;
        ++v4;
      }
      v20 = v15;
      v18 = v15;
    }
    std::_Destroy_range<std::allocator<wil::com_ptr_t<Windows::Internal::ComposableShell::Multitasking::ISwitchItem,wil::err_exception_policy>>>(
      v18,
      v20);
    std::vector<wil::com_ptr_t<Windows::Internal::ComposableShell::Multitasking::ISwitchItem,wil::err_exception_policy>>::_Change_array(
      (__int64)a1,
      v13,
      v27,
      v8);
    result = (__int64 *)v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<Windows::Internal::ComposableShell::Multitasking::ISwitchItem,wil::err_exception_policy>>>(
      v26,
      (volatile signed __int32 **)v14 + 1);
    std::_Deallocate<16,0>(v25, (const struct std::nothrow_t *)(8 * v8));
    throw;
  }
  return result;
}
