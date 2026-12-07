/*
 * XREFs of ?QueryInterface@CFolderItem@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z
 *     ?QueryInterface@CFolderItem@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderItem@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderItem@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderItem@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     CFolderItem_CreateInstance
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderItem::QueryInterface(CFolderItem *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch(this, &stru_180622870, a2, a3);
  if ( result < 0 )
  {
    v7 = *(_QWORD *)&CLSID_ShellFolderItem.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CLSID_ShellFolderItem.Data1 == *(_QWORD *)&a2->Data1 )
    {
      v7 = *(_QWORD *)CLSID_ShellFolderItem.Data4 - *(_QWORD *)a2->Data4;
    }
    if ( !v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)this + 20);
      *a3 = this;
      return 0;
    }
  }
  return result;
}
