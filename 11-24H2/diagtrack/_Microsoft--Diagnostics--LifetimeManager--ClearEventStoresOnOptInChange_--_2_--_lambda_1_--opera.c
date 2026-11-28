/*
 * XREFs of _Microsoft::Diagnostics::LifetimeManager::ClearEventStoresOnOptInChange_::_2_::_lambda_1_::operator() @ 0x1801ECC10
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::LifetimeManager::ClearEventStoresOnOptInChange_::_2_::_lambda_1__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x1801F8D80 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--LifetimeManager--ClearEventStores_ea_1801F8D80.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BE0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::ClearEventStoresOnOptInChange_::_2_::_lambda_1_::operator()(
        __int64 a1,
        __int64 *a2)
{
  __int64 v3; // rax
  __int128 v5; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v7[24]; // [rsp+40h] [rbp-18h] BYREF

  v3 = *a2;
  v5 = *(_OWORD *)&off_18039B600;
  v6 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64 *, _BYTE *))(v3 + 24))(a2, v7);
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v6, (__int64 *)&v5) )
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(a2 + 1));
    if ( (*(unsigned __int8 (__fastcall **)(__int64 *))(*a2 + 40))(a2) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2[8] + 48LL))(a2[8]);
    _Mtx_unlock((_Mtx_t)(a2 + 1));
  }
  return 0LL;
}
