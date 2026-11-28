/*
 * XREFs of ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z @ 0x180359F24
 * Callers:
 *     ?OnDestroy@CControlPanelLink@@UEAAXXZ @ 0x18035A000 (-OnDestroy@CControlPanelLink@@UEAAXXZ.c)
 *     ?SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z @ 0x18035EAB0 (-SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x18035F684 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 *     ?Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ @ 0x180581EA0 (-Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CControlPanelNavLinkCommand@@QEAA@XZ @ 0x180581B14 (--1CControlPanelNavLinkCommand@@QEAA@XZ.c)
 */

CControlPanelNavLinkCommand *__fastcall CControlPanelNavLinkCommand::`scalar deleting destructor'(
        CControlPanelNavLinkCommand *this)
{
  CControlPanelNavLinkCommand::~CControlPanelNavLinkCommand(this);
  operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
