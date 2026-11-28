/*
 * XREFs of ??1CreateSifActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801948A0
 * Callers:
 *     ??_GCreateSifActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180194860 (--_GCreateSifActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CreateSifActionDef::~CreateSifActionDef(
        Microsoft::Diagnostics::CreateSifActionDef *this)
{
  std::string::_Tidy_deallocate((_QWORD *)this + 16);
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
}
