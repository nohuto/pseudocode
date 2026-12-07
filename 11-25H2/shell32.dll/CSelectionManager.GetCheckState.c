/*
 * XREFs of ?GetCheckState@CSelectionManager@@QEAAIPEAUIItem@@@Z
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 * Callees:
 *     ?_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z
 *     DSA_GetItemPtr
 */

__int64 __fastcall CSelectionManager::GetCheckState(HDSA *this, struct IItem *a2)
{
  unsigned int v3; // ebx
  int Checked; // eax

  v3 = 1;
  Checked = CSelectionManager::_FindChecked((CSelectionManager *)this, a2);
  if ( Checked != -1 )
  {
    return *((unsigned int *)DSA_GetItemPtr(this[3], Checked) + 2);
  }
  return v3;
}
