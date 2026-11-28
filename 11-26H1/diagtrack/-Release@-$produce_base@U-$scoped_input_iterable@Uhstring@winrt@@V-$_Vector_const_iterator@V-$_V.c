/*
 * XREFs of ?Release@?$produce_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@X@impl@winrt@@UEAAIXZ @ 0x1802D83B0
 * Callers:
 *     <none>
 * Callees:
 *     ?store@?$_Atomic_storage@I$03@std@@QEAAXIW4memory_order@2@@Z @ 0x1802D95EC (-store@-$_Atomic_storage@I$03@std@@QEAAXIW4memory_order@2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::produce_base<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>,void>::Release(
        __int64 a1)
{
  unsigned __int32 v1; // ebx
  __int64 v2; // r8

  v1 = _InterlockedDecrement((volatile signed __int32 *)(((a1 - 16) & -(__int64)(a1 != 0)) + 8));
  if ( !v1 )
  {
    std::_Atomic_storage<unsigned int,4>::store();
    if ( v2 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 8LL))(v2, 1LL);
  }
  return v1;
}
