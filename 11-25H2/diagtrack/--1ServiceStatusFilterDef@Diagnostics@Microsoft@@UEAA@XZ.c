/*
 * XREFs of ??1ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18029C6B8
 * Callers:
 *     ??_GServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18029C700 (--_GServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001CCA8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x180145358 (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::~ServiceStatusFilterDef(
        Microsoft::Diagnostics::ServiceStatusFilterDef *this)
{
  void *v2; // rdx
  wil::details *v3; // rcx

  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork((Microsoft::Diagnostics::ServiceStatusFilterDef *)((char *)this + 112));
  v3 = (wil::details *)*((_QWORD *)this + 13);
  if ( v3 )
    wil::details::CloseHandle(v3, v2);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ServiceStatusFilterDef *)((char *)this + 56));
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilterDef::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ServiceStatusFilterDef *)((char *)this + 24));
}
