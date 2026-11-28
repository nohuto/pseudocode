/*
 * XREFs of _Microsoft::Diagnostics::LifetimeManager::ClearEventStoresOnOptInChange_::_2_::_lambda_1_::operator() @ 0x1802424F4
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::LifetimeManager::ClearEventStoresOnOptInChange_::_2_::_lambda_1__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x18024D650 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--LifetimeManager--ClearEventStores_ea_18024D650.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::ClearEventStoresOnOptInChange_::_2_::_lambda_1_::operator()(
        __int64 a1,
        _QWORD **a2)
{
  __int128 v4; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v6[24]; // [rsp+40h] [rbp-18h] BYREF

  v4 = *(_OWORD *)&off_1803A9E30;
  v5 = *(_OWORD *)((__int64 (__fastcall *)(_QWORD **, _BYTE *))(*a2)[3])(a2, v6);
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v5, (__int64 *)&v4) )
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(a2 + 1));
    if ( ((unsigned __int8 (__fastcall *)(_QWORD **))(*a2)[5])(a2) )
      (*(void (__fastcall **)(_QWORD *))(*a2[14] + 48LL))(a2[14]);
    _Mtx_unlock((_Mtx_t)(a2 + 1));
  }
  return 0LL;
}
