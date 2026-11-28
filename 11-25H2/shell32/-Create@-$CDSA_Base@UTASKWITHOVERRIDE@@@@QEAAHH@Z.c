/*
 * XREFs of ?Create@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z @ 0x1801AD5B8
 * Callers:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x18011D758 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x1801AD514 (-_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV-$CDSA@UTASKWITHOVERRIDE@@@.c)
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x18046A17C (-EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ.c)
 * Callees:
 *     DSA_Create @ 0x1800660E8 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<TASKWITHOVERRIDE>::Create(HDSA *a1)
{
  HDSA v2; // rax

  v2 = DSA_Create(40, 8);
  *a1 = v2;
  return v2 != 0LL;
}
