/*
 * XREFs of __anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1_::_1_::catch$12
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 */

__int64 __fastcall _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync__ResumeCoro_1_::_1_::catch_12(
        __int64 a1,
        __int64 a2)
{
  const char *v3; // r9

  wil::details::SetEvent(*(wil::details **)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 161LL) + 32LL), (void *)a2);
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 168),
    (void *)0xAB,
    (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
    v3);
  return 0LL;
}
