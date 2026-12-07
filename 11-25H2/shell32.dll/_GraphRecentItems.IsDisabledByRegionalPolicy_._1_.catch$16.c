/*
 * XREFs of _GraphRecentItems::IsDisabledByRegionalPolicy_::_1_::catch$16
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall GraphRecentItems::IsDisabledByRegionalPolicy_::_1_::catch_16(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 248),
    (void *)0x78,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\GraphRecentItemsPolicy.h",
    a4);
  return 0LL;
}
