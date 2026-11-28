/*
 * XREFs of ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z @ 0x18045E534
 * Callers:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x180123BA8 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ??1CControlPanelTasks@@AEAA@XZ @ 0x18045DF10 (--1CControlPanelTasks@@AEAA@XZ.c)
 * Callees:
 *     ?DestroyCallback@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAXP6AHPEAUTASKWITHOVERRIDE@@PEAX@Z1@Z @ 0x1801CC0C0 (-DestroyCallback@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAXP6AHPEAUTASKWITHOVERRIDE@@PEAX@Z1@Z.c)
 */

void __fastcall CControlPanelTasks::_APPLETTASKS_Destroy(CControlPanelTasks *this, struct _DSA **a2)
{
  unsigned int v2; // ebx

  if ( a2 )
  {
    v2 = 0;
    CDSA_Base<TASKWITHOVERRIDE>::DestroyCallback(a2 + 2);
    do
      CDSA_Base<TASKWITHOVERRIDE>::DestroyCallback(&a2[(int)v2++ + 3]);
    while ( v2 < 0xC );
  }
}
