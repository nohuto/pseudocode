/*
 * XREFs of ?ControlGroupSetProviderEnabled@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJQEBDU_GUID@@_K2EIPEBQEB_WI@Z @ 0x1801EDBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentUtcApiManager::ControlGroupSetProviderEnabled(
        Microsoft::Diagnostics::AgentUtcApiManager *this,
        const char *const a2,
        struct _GUID *a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3D2,
    (int)"onecore\\base\\telemetry\\utc\\service\\include\\AgentUtcApiManager.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
