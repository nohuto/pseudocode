/*
 * XREFs of ?Create@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z @ 0x1801B38B8
 * Callers:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x180123BA8 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x1801B3814 (-_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV-$CDSA@UTASKWITHOVERRIDE@@@.c)
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x18045E13C (-EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ.c)
 * Callees:
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<TASKWITHOVERRIDE>::Create(HDSA *a1)
{
  HDSA v2; // rax

  v2 = DSA_Create(40, 8);
  *a1 = v2;
  return v2 != 0LL;
}
