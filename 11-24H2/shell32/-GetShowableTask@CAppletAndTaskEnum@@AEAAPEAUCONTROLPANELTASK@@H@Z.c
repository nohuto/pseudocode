/*
 * XREFs of ?GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z @ 0x1803C3148
 * Callers:
 *     ?_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803C4750 (-_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803C4830 (-_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z @ 0x1801A41C8 (-EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z.c)
 *     ?CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z @ 0x18045E07C (-CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z.c)
 */

struct CONTROLPANELTASK *__fastcall CAppletAndTaskEnum::GetShowableTask(CAppletAndTaskEnum *this, int a2)
{
  HDSA *v2; // rbx
  const struct CONTROLPANELTASK *ItemPtr; // rdi

  v2 = (HDSA *)*((_QWORD *)this + 5);
  ItemPtr = 0LL;
  if ( v2 )
  {
    if ( (int)CControlPanelTasks::EnsureLoaded(*((CControlPanelTasks **)this + 5), 0LL, 0LL, 0x60u) >= 0 )
      ItemPtr = (const struct CONTROLPANELTASK *)DSA_GetItemPtr(*v2, a2);
    return (struct CONTROLPANELTASK *)((unsigned __int64)ItemPtr & -(__int64)CControlPanelTasks::CanShowTask(
                                                                               *((CControlPanelTasks **)this + 5),
                                                                               ItemPtr));
  }
  return ItemPtr;
}
