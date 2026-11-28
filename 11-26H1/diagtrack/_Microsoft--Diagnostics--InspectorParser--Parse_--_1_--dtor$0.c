/*
 * XREFs of _Microsoft::Diagnostics::InspectorParser::Parse_::_1_::dtor$0 @ 0x18036F926
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801EDCE8 (--1-$vector@V-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$default_delete@VIInspector@Diagn.c)
 */

__int64 __fastcall Microsoft::Diagnostics::InspectorParser::Parse_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>::~vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>(*(_QWORD **)(a2 + 128));
  }
  return result;
}
