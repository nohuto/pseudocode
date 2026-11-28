/*
 * XREFs of _UserHelpers::GetUserSidString_::_1_::dtor$1 @ 0x1802D51FD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UserHelpers::GetUserSidString_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::~unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>((void **)(a2 + 80));
}
