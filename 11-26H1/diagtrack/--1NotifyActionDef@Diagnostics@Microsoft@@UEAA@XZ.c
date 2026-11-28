/*
 * XREFs of ??1NotifyActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180356E40
 * Callers:
 *     ??_GNotifyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180356E70 (--_GNotifyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::NotifyActionDef::~NotifyActionDef(
        Microsoft::Diagnostics::NotifyActionDef *this)
{
  std::string::_Tidy_deallocate((_QWORD *)this + 17);
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
}
