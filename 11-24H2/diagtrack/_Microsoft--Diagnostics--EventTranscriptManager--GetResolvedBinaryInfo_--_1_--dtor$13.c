/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::GetResolvedBinaryInfo_::_1_::dtor$13 @ 0x18035C78F
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::GetResolvedBinaryInfo_::_1_::dtor_13(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~4u;
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((_QWORD *)(a2 + 192));
  }
}
