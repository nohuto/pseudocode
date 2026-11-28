/*
 * XREFs of ?QueryFeedbackArchiveDirectoryPathEnabled@AgentUtcApiManager@Diagnostics@Microsoft@@UEBAJPEAPEA_W@Z @ 0x1801F6340
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentUtcApiManager::QueryFeedbackArchiveDirectoryPathEnabled(
        Microsoft::Diagnostics::AgentUtcApiManager *this,
        wchar_t **a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x37B,
    (int)"onecore\\base\\telemetry\\utc\\service\\include\\AgentUtcApiManager.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
