/*
 * XREFs of _CAPOProcessingHost::RegisterAPONotifications_::_1_::catch$35
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CAPOProcessingHost::RegisterAPONotifications_::_1_::catch_35(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 184) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 168),
                            (void *)0x27C,
                            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
                            a4);
  return 0LL;
}
