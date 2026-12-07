/*
 * XREFs of _KeyboardHosting::TextUIController::HandleViewCoordinatorShowRequest$_ResumeCoro$1_::_1_::catch$24
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall KeyboardHosting::TextUIController::HandleViewCoordinatorShowRequest__ResumeCoro_1_::_1_::catch_24(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 200),
    (void *)0x7CD,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
    a4);
  return 0LL;
}
