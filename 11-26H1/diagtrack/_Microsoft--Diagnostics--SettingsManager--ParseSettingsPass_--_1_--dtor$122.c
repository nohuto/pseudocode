/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::dtor$122 @ 0x18036FD52
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180047990 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::dtor_122(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 100) & 0x2000) != 0 )
  {
    *(_DWORD *)(a2 + 100) &= ~0x2000u;
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((void *)(a2 + 2120));
  }
}
