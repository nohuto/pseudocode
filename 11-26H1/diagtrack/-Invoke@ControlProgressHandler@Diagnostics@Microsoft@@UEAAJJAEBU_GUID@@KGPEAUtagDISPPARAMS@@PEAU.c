/*
 * XREFs of ?Invoke@ControlProgressHandler@Diagnostics@Microsoft@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1802E4770
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ControlProgressHandler::Invoke(
        Microsoft::Diagnostics::ControlProgressHandler *this,
        __int64 a2,
        const struct _GUID *a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4B,
    (int)"onecore\\base\\telemetry\\utc\\service\\include\\ControlProgressHandler.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
