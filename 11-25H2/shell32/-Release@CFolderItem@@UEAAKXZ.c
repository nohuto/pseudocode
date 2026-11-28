/*
 * XREFs of ?Release@CFolderItem@@UEAAKXZ @ 0x1801BE410
 * Callers:
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x18055F1F0 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?Release@CFolderItem@@W7EAAKXZ @ 0x18055FF90 (-Release@CFolderItem@@W7EAAKXZ.c)
 *     ?Release@CFolderItem@@WBA@EAAKXZ @ 0x18055FFA0 (-Release@CFolderItem@@WBA@EAAKXZ.c)
 *     ?Release@CFolderItem@@WCA@EAAKXZ @ 0x18055FFB0 (-Release@CFolderItem@@WCA@EAAKXZ.c)
 *     ?_GetIDListFromVariant@CFolderItem@@SAPEAU_ITEMID_CHILD@@PEBUtagVARIANT@@@Z @ 0x180560240 (-_GetIDListFromVariant@CFolderItem@@SAPEAU_ITEMID_CHILD@@PEBUtagVARIANT@@@Z.c)
 *     CFolderItem_CreateInstance @ 0x180560B40 (CFolderItem_CreateInstance.c)
 * Callees:
 *     ??_ECFolderItem@@EEAAPEAXI@Z @ 0x18055EFB0 (--_ECFolderItem@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderItem::Release(CFolderItem *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    CFolderItem::`vector deleting destructor'(this, 1u);
  return v1;
}
