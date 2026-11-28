/*
 * XREFs of ?ParseFromXml@IAsimovEvent@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802B7A60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::ParseFromXml(
        Microsoft::Diagnostics::IAsimovEvent *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4C,
    (int)"onecore\\base\\telemetry\\utc\\service\\include\\IAsimovEvent.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
