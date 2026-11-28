/*
 * XREFs of _Microsoft::Diagnostics::InspectorParser::ParseIndividualInspector_::_1_::dtor$19 @ 0x18036F8D2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180047990 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::InspectorParser::ParseIndividualInspector_::_1_::dtor_19(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 0x20) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~0x20u;
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((void *)(a2 + 184));
  }
}
