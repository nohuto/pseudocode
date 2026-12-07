/*
 * XREFs of __lambda_c5c731364d7f64532956b5bb52492db9_::operator()_::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall _lambda_c5c731364d7f64532956b5bb52492db9_::operator()_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 40),
    (void *)0x4E1,
    (__int64)"shellcommon\\internal\\shell\\inc\\aixpolicyhelper.h",
    a4);
  *(_BYTE *)(*(_QWORD *)(a2 + 56) + 1LL) = 0;
  return 0LL;
}
