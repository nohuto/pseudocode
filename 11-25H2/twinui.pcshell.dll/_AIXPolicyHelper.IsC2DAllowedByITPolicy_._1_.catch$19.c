/*
 * XREFs of _AIXPolicyHelper::IsC2DAllowedByITPolicy_::_1_::catch$19
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall AIXPolicyHelper::IsC2DAllowedByITPolicy_::_1_::catch_19(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 200),
    (void *)0x4A8,
    (__int64)"shellcommon\\internal\\shell\\inc\\aixpolicyhelper.h",
    a4);
  return 0LL;
}
