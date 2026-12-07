/*
 * XREFs of ?GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z
 * Callers:
 *     ?_AddRankedTasksToResultList@CAppletAndTaskEnum@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@W4TASKMATCH@@@Z
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z
 * Callees:
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z
 *     ?Search@?$CDSA_Base@UCONTROLPANELTASK@@@@QEBAHPEBUCONTROLPANELTASK@@HP6AH00_J@Z1I@Z
 */

__int64 __fastcall CControlPanelTasks::GetTaskIndex(HDSA *this, struct _GUID *a2)
{
  unsigned int v3; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9

  v3 = -1;
  if ( (int)CControlPanelTasks::EnsureLoaded((CControlPanelTasks *)this, 0LL, 0LL, 0x60u) >= 0 )
  {
    return (unsigned int)CDSA_Base<CONTROLPANELTASK>::Search(this, v5, v6, v7, a2);
  }
  return v3;
}
