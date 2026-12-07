/*
 * XREFs of DataObj_GetFolderIDList
 * Callers:
 *     ?_RemoveProperties@CSummaryPage@@AEAAJXZ
 *     ?_Save@CSummaryPage@@AEAAJXZ
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?Drop@CRemovePropertiesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 */

__int64 __fastcall DataObj_GetFolderIDList(struct IDataObject *a1, struct _ITEMIDLIST_RELATIVE **a2)
{
  int v3; // ebx
  const void *v4; // rcx
  struct tagSTGMEDIUM v6; // [rsp+20h] [rbp-28h] BYREF
  const struct _IDA *v7; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  memset(&v6, 0, sizeof(v6));
  v3 = SHGetItemArrayFromDataObj(a1, &v6, &v7);
  if ( v3 >= 0 )
  {
    v3 = SHILClone((const ITEMIDLIST *)((char *)v7 + v7->aoffset[0]), a2);
    ReleaseStgMediumHGLOBAL(v4, &v6);
  }
  return (unsigned int)v3;
}
