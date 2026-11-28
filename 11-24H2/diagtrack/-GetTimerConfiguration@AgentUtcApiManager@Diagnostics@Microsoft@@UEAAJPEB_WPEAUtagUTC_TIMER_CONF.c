/*
 * XREFs of ?GetTimerConfiguration@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAUtagUTC_TIMER_CONFIGURATION@@PEAH@Z @ 0x1801F1440
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentUtcApiManager::GetTimerConfiguration(
        Microsoft::Diagnostics::AgentUtcApiManager *this,
        const wchar_t *a2,
        struct tagUTC_TIMER_CONFIGURATION *a3,
        int *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x19E,
    (int)"onecore\\base\\telemetry\\utc\\service\\include\\AgentUtcApiManager.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
