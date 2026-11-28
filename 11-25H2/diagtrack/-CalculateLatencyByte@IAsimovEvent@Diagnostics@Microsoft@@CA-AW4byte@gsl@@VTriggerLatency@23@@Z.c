/*
 * XREFs of ?CalculateLatencyByte@IAsimovEvent@Diagnostics@Microsoft@@CA?AW4byte@gsl@@VTriggerLatency@23@@Z @ 0x180056A7C
 * Callers:
 *     ?AddEventFlags@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800567B0 (-AddEventFlags@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$basic_string_view.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::IAsimovEvent::CalculateLatencyByte(char a1)
{
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
    return 1;
  if ( a1 == 1 )
    return 3;
  if ( a1 != 2 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x471,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0x8000FFFFLL,
      v2);
  return 2;
}
