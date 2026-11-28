/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::HandleUserLogonEvent_::_14_::_lambda_1__void_::_Copy @ 0x1801FD280
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::HandleUserLogonEvent_::_14_::_lambda_1__void_::_Copy(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdi

  v3 = a1 + 8;
  *(_QWORD *)a2 = off_180383348;
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(a2 + 8, a1 + 8);
  *(_DWORD *)(a2 + 40) = *(_DWORD *)(v3 + 32);
  *(_QWORD *)(a2 + 48) = *(_QWORD *)(v3 + 40);
  return a2;
}
