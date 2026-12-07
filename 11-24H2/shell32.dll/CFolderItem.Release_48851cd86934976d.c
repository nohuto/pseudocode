/*
 * XREFs of ?Release@CFolderItem@@UEAAKXZ
 * Callers:
 *     ?_GetIDListFromVariant@CFolderItem@@SAPEAU_ITEMID_CHILD@@PEBUtagVARIANT@@@Z
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z
 *     ?Release@CFolderItem@@W7EAAKXZ
 *     ?Release@CFolderItem@@WBA@EAAKXZ
 *     ?Release@CFolderItem@@WCA@EAAKXZ
 *     CFolderItem_CreateInstance
 * Callees:
 *     ??_ECFolderItem@@EEAAPEAXI@Z
 */

__int64 __fastcall CFolderItem::Release(CFolderItem *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
  {
    CFolderItem::`vector deleting destructor'(this, 1);
  }
  return v1;
}
