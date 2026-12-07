/*
 * XREFs of ?GetApplet@CAppletAndTaskEnum@@AEAAPEAVCControlPanelItem@@H@Z
 * Callers:
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ
 *     ?_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     DPA_GetPtr
 */

struct CControlPanelItem *__fastcall CAppletAndTaskEnum::GetApplet(CAppletAndTaskEnum *this, int a2)
{
  __int64 v2; // rcx
  struct CControlPanelItem *result; // rax

  v2 = *((_QWORD *)this + 4);
  result = 0LL;
  if ( v2 )
  {
    return (struct CControlPanelItem *)DPA_GetPtr(*(HDPA *)(v2 + 16), a2);
  }
  return result;
}
