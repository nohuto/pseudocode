/*
 * XREFs of __lambda_3c3447801a6b81f6d82b9f75b10e6fe9_::operator()_::_1_::catch$4
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall _lambda_3c3447801a6b81f6d82b9f75b10e6fe9_::operator()_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _InterlockedExchange(&`AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::s_isC2DAllowedByITPolicy, -1);
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 40),
    (void *)0x4CD,
    (__int64)"shellcommon\\internal\\shell\\inc\\aixpolicyhelper.h",
    a4);
  return 0LL;
}
