/*
 * XREFs of ?OnBegin@ControlProgressHandler@Diagnostics@Microsoft@@UEAAJXZ @ 0x180152B70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ControlProgressHandler::OnBegin(
        Microsoft::Diagnostics::ControlProgressHandler *this)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 8) )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x13,
    (int)"onecore\\base\\telemetry\\utc\\service\\include\\ControlProgressHandler.h",
    (const char *)0x87C5105ALL);
  return 2277838938LL;
}
