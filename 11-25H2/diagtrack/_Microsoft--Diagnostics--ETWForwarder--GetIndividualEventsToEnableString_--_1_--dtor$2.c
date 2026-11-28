/*
 * XREFs of _Microsoft::Diagnostics::ETWForwarder::GetIndividualEventsToEnableString_::_1_::dtor$2 @ 0x180375D11
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ETWForwarder::GetIndividualEventsToEnableString_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~4u;
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((_QWORD *)(a2 + 48));
  }
}
