/*
 * XREFs of ?GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z @ 0x1803CAFE8
 * Callers:
 *     ?_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803CC5F0 (-_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803CC6D0 (-_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z @ 0x18019D918 (-EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z.c)
 *     ?CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z @ 0x18046A0BC (-CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z.c)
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
