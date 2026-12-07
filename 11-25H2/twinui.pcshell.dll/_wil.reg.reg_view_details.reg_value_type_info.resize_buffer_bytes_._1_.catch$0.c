/*
 * XREFs of _wil::reg::reg_view_details::reg_value_type_info::resize_buffer_bytes_::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall wil::reg::reg_view_details::reg_value_type_info::resize_buffer_bytes_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 56) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x231,
                           (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\registry_helpers.h",
                           a4);
  return 0LL;
}
