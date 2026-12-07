/*
 * XREFs of _SystemSettings::Personalization::SharedScopeExit__lambda_5ad6675c6fed92b0e8745320d3a76cf2____::_1_::catch$5
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

void __fastcall __noreturn SystemSettings::Personalization::SharedScopeExit__lambda_5ad6675c6fed92b0e8745320d3a76cf2____::_1_::catch_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::FailFast_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 72),
    (void *)0x4B,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundslideshow.cpp",
    a4);
}
