/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::HandleUserLogonEvent_::_14_::_lambda_1__void_::_Delete_this @ 0x18019BBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::HandleUserLogonEvent_::_14_::_lambda_1__void_::_Delete_this(
        __int64 a1,
        char a2)
{
  __int64 result; // rax

  result = std::wstring::_Tidy_deallocate(a1 + 8);
  if ( a2 )
    return std::_Deallocate<16>(a1, 56LL);
  return result;
}
