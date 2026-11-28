/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::HandleUserLogonEvent_::_14_::_lambda_1__void_::_Copy @ 0x18019E030
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::HandleUserLogonEvent_::_14_::_lambda_1__void_::_Copy(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdi

  v3 = a1 + 8;
  *(_QWORD *)a2 = &off_180396810;
  std::wstring::wstring(a2 + 8, (_QWORD *)(a1 + 8));
  *(_DWORD *)(a2 + 40) = *(_DWORD *)(v3 + 32);
  *(_QWORD *)(a2 + 48) = *(_QWORD *)(v3 + 40);
  return a2;
}
