/*
 * XREFs of _Microsoft::Diagnostics::EtwSession::StartConsumingForwarder_::_1_::dtor$14 @ 0x180370F09
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180047990 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::EtwSession::StartConsumingForwarder_::_1_::dtor_14(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 128) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 128) &= ~2u;
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((void *)(a2 + 672));
  }
}
