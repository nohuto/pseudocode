/*
 * XREFs of ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z
 * Callers:
 *     ??1CControlPanelTasks@@AEAA@XZ
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z
 * Callees:
 *     ?DestroyCallback@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAXP6AHPEAUTASKWITHOVERRIDE@@PEAX@Z1@Z
 */

void __fastcall CControlPanelTasks::_APPLETTASKS_Destroy(CControlPanelTasks *this, struct _DSA **a2)
{
  unsigned int v2; // ebx

  if ( a2 )
  {
    v2 = 0;
    CDSA_Base<TASKWITHOVERRIDE>::DestroyCallback(a2 + 2);
    do
    {
      CDSA_Base<TASKWITHOVERRIDE>::DestroyCallback(&a2[(int)v2++ + 3]);
    }
    while ( v2 < 0xC );
  }
}
