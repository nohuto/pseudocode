/*
 * XREFs of ?Search@?$CDSA_Base@UCONTROLPANELTASK@@@@QEBAHPEBUCONTROLPANELTASK@@HP6AH00_J@Z1I@Z @ 0x18019DA58
 * Callers:
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x1800A3EE8 (-_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV-$CDSA@UTASKWITHOVERRIDE@.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x18011D758 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x180162DAC (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 *     ?GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z @ 0x18019D8C4 (-GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?DSA_CPTaskWOCmpICB@@YAHPEBUTASKWITHOVERRIDE@@0_J@Z @ 0x18019DABC (-DSA_CPTaskWOCmpICB@@YAHPEBUTASKWITHOVERRIDE@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<CONTROLPANELTASK>::Search(HDSA *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  HDSA v5; // rdi
  int i; // ebx
  const struct TASKWITHOVERRIDE *ItemPtr; // rax

  v5 = *a1;
  if ( *a1 )
    LODWORD(v5) = *(_DWORD *)v5;
  for ( i = 0; i < (int)v5; ++i )
  {
    ItemPtr = (const struct TASKWITHOVERRIDE *)DSA_GetItemPtr(*a1, i);
    if ( !DSA_CPTaskWOCmpICB(0LL, ItemPtr, a5) )
      return (unsigned int)i;
  }
  return 0xFFFFFFFFLL;
}
