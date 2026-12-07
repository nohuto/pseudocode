/*
 * XREFs of ?Search@?$CDSA_Base@UCONTROLPANELTASK@@@@QEBAHPEBUCONTROLPANELTASK@@HP6AH00_J@Z1I@Z
 * Callers:
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z
 *     ?GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z
 * Callees:
 *     ?DSA_CPTaskWOCmpICB@@YAHPEBUTASKWITHOVERRIDE@@0_J@Z
 *     DSA_GetItemPtr
 */

__int64 __fastcall CDSA_Base<CONTROLPANELTASK>::Search(HDSA *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  HDSA v5; // rdi
  int i; // ebx
  const struct TASKWITHOVERRIDE *ItemPtr; // rax

  v5 = *a1;
  if ( *a1 )
  {
    LODWORD(v5) = *(_DWORD *)v5;
  }
  for ( i = 0; i < (int)v5; ++i )
  {
    ItemPtr = (const struct TASKWITHOVERRIDE *)DSA_GetItemPtr(*a1, i);
    if ( !DSA_CPTaskWOCmpICB(0LL, ItemPtr, a5) )
    {
      return (unsigned int)i;
    }
  }
  return 0xFFFFFFFFLL;
}
