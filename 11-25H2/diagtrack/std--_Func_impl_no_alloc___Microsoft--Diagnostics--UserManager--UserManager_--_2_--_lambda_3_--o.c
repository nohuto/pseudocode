/*
 * XREFs of std::_Func_impl_no_alloc___Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3_::operator()_::_8_::_lambda_1__void_::_Copy @ 0x180197F00
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc___Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3_::operator()_::_8_::_lambda_1__void_::_Copy(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a2 = off_1803860C0;
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 8);
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(a2 + 16, a1 + 16);
  *(_DWORD *)(a2 + 48) = *(_DWORD *)(a1 + 48);
  return a2;
}
