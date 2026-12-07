/*
 * XREFs of ?SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z
 * Callers:
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z
 * Callees:
 *     ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z
 *     ?Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ
 */

void __fastcall CControlPanelLink::SetNavTaskCommand(CControlPanelLink *this, struct CControlPanelNavLinkCommand *a2)
{
  LPVOID *v4; // rcx

  v4 = (LPVOID *)*((_QWORD *)this + 45);
  if ( v4 )
  {
    CControlPanelNavLinkCommand::`scalar deleting destructor'(v4);
  }
  *((_QWORD *)this + 45) = CControlPanelNavLinkCommand::Copy(a2);
}
