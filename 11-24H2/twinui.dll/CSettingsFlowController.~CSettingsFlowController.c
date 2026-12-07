/*
 * XREFs of ??1CSettingsFlowController@@EEAA@XZ
 * Callers:
 *     ??_ECSettingsFlowController@@EEAAPEAXI@Z
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ
 */

void __fastcall CSettingsFlowController::~CSettingsFlowController(CSettingsFlowController *this)
{
  _QWORD *v2; // rdi

  *(_QWORD *)this = &CSettingsFlowController::`vftable';
  v2 = (_QWORD *)((char *)this + 16);
  if ( *((_QWORD *)this + 3) )
  {
    CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 16);
  }
  if ( *((_QWORD *)this + 5) )
  {
    CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 32);
  }
  if ( *((_BYTE *)this + 48) )
  {
    UnInitThread();
    UnInitProcessPriv((__int64)&_ImageBase);
  }
  *((_QWORD *)this + 4) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 32);
  *v2 = &CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)v2);
  *((_DWORD *)this + 3) = -1073741823;
}
