/*
 * XREFs of ??1NotifyActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180340B90
 * Callers:
 *     ??_GNotifyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180340BC0 (--_GNotifyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::NotifyActionDef::~NotifyActionDef(
        Microsoft::Diagnostics::NotifyActionDef *this)
{
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((_QWORD *)this + 17);
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
}
