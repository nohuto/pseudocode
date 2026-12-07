/*
 * XREFs of ?GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 */

__int64 __fastcall CMachine::GetLastLogonInfoPolicy(BYTE *this, int a2)
{
  unsigned int *v2; // rbx

  v2 = (unsigned int *)(this + 88);
  if ( *((_DWORD *)this + 22) == -1 || !a2 )
  {
    CMachine::RegQueryDWORD(
      (CMachine *)this,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"DisplayLastLogonInfo",
      0,
      this + 88);
  }
  return *v2;
}
