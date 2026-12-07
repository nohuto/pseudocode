/*
 * XREFs of ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     IsUMgrLaunchShellInfrastructureHostPresent
 */

__int64 __fastcall CMachine::IsSiHostIntegrationEnabled(CMachine *this)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+40h] [rbp+8h] BYREF
  int v4; // [rsp+44h] [rbp+Ch]

  v4 = HIDWORD(this);
  v1 = 0;
  v3 = 0;
  CMachine::RegQueryDWORD(
    this,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"EnableSiHostIntegration",
    0,
    (BYTE *)&v3);
  if ( v3 )
  {
    return IsUMgrLaunchShellInfrastructureHostPresent() != 0;
  }
  return v1;
}
