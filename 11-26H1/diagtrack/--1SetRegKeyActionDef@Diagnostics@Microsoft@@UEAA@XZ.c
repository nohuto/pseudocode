/*
 * XREFs of ??1SetRegKeyActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18034348C
 * Callers:
 *     ??_ESetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1803436B0 (--_ESetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::SetRegKeyActionDef::~SetRegKeyActionDef(
        Microsoft::Diagnostics::SetRegKeyActionDef *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 224);
  std::wstring::_Tidy_deallocate((__int64)this + 192);
  std::wstring::_Tidy_deallocate((__int64)this + 160);
  std::wstring::_Tidy_deallocate((__int64)this + 128);
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
}
