/*
 * XREFs of ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z @ 0x1803614B4
 * Callers:
 *     ?OnDestroy@CControlPanelLink@@UEAAXXZ @ 0x180361590 (-OnDestroy@CControlPanelLink@@UEAAXXZ.c)
 *     ?SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z @ 0x180366040 (-SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x180366C14 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 *     ?Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ @ 0x180592450 (-Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CControlPanelNavLinkCommand@@QEAA@XZ @ 0x1805920C4 (--1CControlPanelNavLinkCommand@@QEAA@XZ.c)
 */

CControlPanelNavLinkCommand *__fastcall CControlPanelNavLinkCommand::`scalar deleting destructor'(
        CControlPanelNavLinkCommand *this)
{
  CControlPanelNavLinkCommand::~CControlPanelNavLinkCommand(this);
  operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
