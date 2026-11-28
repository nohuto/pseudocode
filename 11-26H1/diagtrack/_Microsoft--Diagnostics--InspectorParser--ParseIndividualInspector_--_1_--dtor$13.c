/*
 * XREFs of _Microsoft::Diagnostics::InspectorParser::ParseIndividualInspector_::_1_::dtor$13 @ 0x18036F8A5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180047990 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::InspectorParser::ParseIndividualInspector_::_1_::dtor_13(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~4u;
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((void *)(a2 + 120));
  }
}
