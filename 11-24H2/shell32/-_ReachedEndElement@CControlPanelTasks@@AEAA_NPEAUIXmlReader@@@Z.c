/*
 * XREFs of ?_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z @ 0x180170720
 * Callers:
 *     ?_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@Z @ 0x1800BF548 (-_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@.c)
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x1800BF8A8 (-_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV-$CDSA@UTASKWITHOVERRIDE@.c)
 *     ?_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x180221500 (-_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x18045EB4C (-_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CControlPanelTasks::_ReachedEndElement(CControlPanelTasks *this, struct IXmlReader *a2)
{
  struct IXmlReaderVtbl *lpVtbl; // rax
  char v3; // bl
  int v5; // [rsp+20h] [rbp-18h] BYREF

  lpVtbl = a2->lpVtbl;
  v3 = 0;
  v5 = 0;
  if ( ((int (__fastcall *)(struct IXmlReader *, int *))lpVtbl->GetNodeType)(a2, &v5) >= 0 )
    return v5 == 15;
  return v3;
}
