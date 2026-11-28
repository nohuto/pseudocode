/*
 * XREFs of ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x18045DFEC
 * Callers:
 *     ?Destroy@CControlPanelTaskEnum@@QEAAXXZ @ 0x18045E120 (-Destroy@CControlPanelTaskEnum@@QEAAXXZ.c)
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x18045E5E8 (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CControlPanelTaskEnum@@QEAA@XZ @ 0x18045DEFC (--1CControlPanelTaskEnum@@QEAA@XZ.c)
 */

struct _DSA **__fastcall CControlPanelTaskEnum::`scalar deleting destructor'(struct _DSA **this)
{
  CControlPanelTaskEnum::~CControlPanelTaskEnum(this);
  operator delete(this, (const struct std::nothrow_t *)8);
  return this;
}
