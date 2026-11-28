/*
 * XREFs of ??1GetWNFStateActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18033FDC0
 * Callers:
 *     ??_EGetWNFStateActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18033FE00 (--_EGetWNFStateActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x18005B6A0 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::~GetWNFStateActionDef(
        Microsoft::Diagnostics::GetWNFStateActionDef *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 192);
  std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64 *)this + 17);
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
}
