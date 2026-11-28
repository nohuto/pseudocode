/*
 * XREFs of ?GetNextScheduledFireTime@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAHPEAU_FILETIME@@@Z @ 0x180246750
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentUtcApiManager::GetNextScheduledFireTime(
        Microsoft::Diagnostics::AgentUtcApiManager *this,
        const wchar_t *a2,
        int *a3,
        struct _FILETIME *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1A9,
    (int)"onecore\\base\\telemetry\\utc\\service\\include\\AgentUtcApiManager.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
