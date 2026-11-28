/*
 * XREFs of ?DownloadLatestSettingsForNamespaceAsync@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHH@Z @ 0x180244EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentUtcApiManager::DownloadLatestSettingsForNamespaceAsync(
        Microsoft::Diagnostics::AgentUtcApiManager *this,
        const wchar_t *a2,
        const wchar_t *a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x11A,
    (int)"onecore\\base\\telemetry\\utc\\service\\include\\AgentUtcApiManager.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
