/*
 * XREFs of _KeyboardHosting::TabTipAdapter::ReplayViewIdForInputKindPropertiesAfterInitialized_::_1_::catch$10
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::ReplayViewIdForInputKindPropertiesAfterInitialized_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 232),
    (void *)0x7F2,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    a4);
  return 0LL;
}
