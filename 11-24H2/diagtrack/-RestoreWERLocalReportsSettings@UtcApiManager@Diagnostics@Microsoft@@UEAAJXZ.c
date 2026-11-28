/*
 * XREFs of ?RestoreWERLocalReportsSettings@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ @ 0x18024E2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::RestoreWERLocalReportsSettings(
        Microsoft::Diagnostics::UtcApiManager *this)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF8D,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
