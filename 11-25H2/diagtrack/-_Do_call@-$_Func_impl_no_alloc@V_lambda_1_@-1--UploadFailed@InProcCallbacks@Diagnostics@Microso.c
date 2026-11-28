/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_1_@?1??UploadFailed@InProcCallbacks@Diagnostics@Microsoft@@QEAAXJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@X$$V@std@@EEAAXXZ @ 0x1801E3E70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall __Do_call____Func_impl_no_alloc_V_lambda_1___1__UploadFailed_InProcCallbacks_Diagnostics_Microsoft__QEAAXJKV__basic_string_view__WU__char_traits__W_std___std___Z_X__V_std__EEAAXXZ(
        __int64 a1)
{
  std::_Mutex_base *v2; // rbx
  __int64 v3; // rax
  __int64 v4; // r10
  void (__fastcall *v5)(_QWORD, _QWORD, _QWORD, __int64); // r11

  v2 = (std::_Mutex_base *)(*(_QWORD *)(a1 + 8) + 216LL);
  std::_Mutex_base::lock(v2);
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 8) + 248LL) )
  {
    v3 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 24);
    v5(*(_QWORD *)(v4 + 256), *(unsigned int *)(a1 + 16), *(unsigned int *)(a1 + 20), v3);
  }
  return _Mtx_unlock(v2);
}
