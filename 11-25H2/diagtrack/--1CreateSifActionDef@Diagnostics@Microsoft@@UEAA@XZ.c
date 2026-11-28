/*
 * XREFs of ??1CreateSifActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180016CDC
 * Callers:
 *     ??_GCreateSifActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180016C30 (--_GCreateSifActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CreateSifActionDef::~CreateSifActionDef(
        Microsoft::Diagnostics::CreateSifActionDef *this)
{
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char *)this + 128);
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
}
