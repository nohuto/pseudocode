/*
 * XREFs of ??1AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001CD50
 * Callers:
 *     ??R?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@QEBAXPEAVAsimovUploadWorkItem@Diagnostics@Microsoft@@@Z @ 0x18001CD20 (--R-$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@QEBAXPEAVAsimovUploadWork.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001CCA8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::~AsimovUploadWorkItem(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this)
{
  void *v2; // rdx
  wil::details *v3; // rcx

  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::AsimovUploadWorkItem *)((char *)this + 96));
  v3 = (wil::details *)*((_QWORD *)this + 6);
  if ( v3 )
    wil::details::CloseHandle(v3, v2);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::AsimovUploadWorkItem *)((char *)this + 8));
}
