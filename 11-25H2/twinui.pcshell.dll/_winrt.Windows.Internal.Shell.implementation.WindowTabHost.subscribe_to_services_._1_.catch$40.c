/*
 * XREFs of _winrt::Windows::Internal::Shell::implementation::WindowTabHost::subscribe_to_services_::_1_::catch$40
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::subscribe_to_services_::_1_::catch_40(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 344),
    (void *)0x6E,
    (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
    a4);
  return 0LL;
}
