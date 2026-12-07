/*
 * XREFs of ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z
 * Callers:
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z
 *     ?Destroy@CControlPanelTaskEnum@@QEAAXXZ
 * Callees:
 *     ??1CControlPanelTaskEnum@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

struct _DSA **__fastcall CControlPanelTaskEnum::`scalar deleting destructor'(struct _DSA **this)
{
  CControlPanelTaskEnum::~CControlPanelTaskEnum(this);
  operator delete(this, (const struct std::nothrow_t *)8);
  return this;
}
