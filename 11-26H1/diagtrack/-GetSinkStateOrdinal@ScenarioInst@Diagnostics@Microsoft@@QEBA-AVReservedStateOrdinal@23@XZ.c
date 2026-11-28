/*
 * XREFs of ?GetSinkStateOrdinal@ScenarioInst@Diagnostics@Microsoft@@QEBA?AVReservedStateOrdinal@23@XZ @ 0x18016BBEC
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800F4338 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800F5E6C (-GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEB.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::ScenarioInst::GetSinkStateOrdinal(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rax
  unsigned int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 48);
  switch ( *(_BYTE *)(v2 + 72) )
  {
    case 0xFD:
      *a2 = -3;
      break;
    case 0xFB:
      *a2 = -5;
      break;
    case 0xFC:
      *a2 = -4;
      break;
    default:
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x43,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
        (const char *)0x139F,
        v4);
  }
  return a2;
}
