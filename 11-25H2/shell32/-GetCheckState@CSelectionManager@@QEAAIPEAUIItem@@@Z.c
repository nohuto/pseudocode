/*
 * XREFs of ?GetCheckState@CSelectionManager@@QEAAIPEAUIItem@@@Z @ 0x1804740C4
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18007B8B0 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z @ 0x180478A18 (-_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z.c)
 */

__int64 __fastcall CSelectionManager::GetCheckState(HDSA *this, struct IItem *a2)
{
  unsigned int v3; // ebx
  int Checked; // eax

  v3 = 1;
  Checked = CSelectionManager::_FindChecked((CSelectionManager *)this, a2);
  if ( Checked != -1 )
    return *((unsigned int *)DSA_GetItemPtr(this[3], Checked) + 2);
  return v3;
}
