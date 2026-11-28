/*
 * XREFs of _CListViewHost::GetImageManagerForPosition_::_1_::dtor$0 @ 0x1805FFC52
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CListViewHost::GetImageManagerForPosition_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::~unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>((void **)(a2 + 128));
}
