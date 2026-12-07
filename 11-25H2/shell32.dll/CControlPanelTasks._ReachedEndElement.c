/*
 * XREFs of ?_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z
 * Callers:
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z
 *     ?_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@Z
 *     ?_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    return v5 == 15;
  }
  return v3;
}
