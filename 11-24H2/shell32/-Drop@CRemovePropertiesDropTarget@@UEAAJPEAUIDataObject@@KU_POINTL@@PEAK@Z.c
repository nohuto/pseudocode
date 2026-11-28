/*
 * XREFs of ?Drop@CRemovePropertiesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180409780
 * Callers:
 *     <none>
 * Callees:
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x18021D8AC (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     ShowRemovePropertiesDialogEx @ 0x18040C050 (ShowRemovePropertiesDialogEx.c)
 *     DataObj_GetFolderIDList @ 0x18053223C (DataObj_GetFolderIDList.c)
 */

__int64 __fastcall CRemovePropertiesDropTarget::Drop(
        CRemovePropertiesDropTarget *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4)
{
  __int64 v5; // rcx
  int FolderIDList; // ebx
  LPITEMIDLIST pidl; // [rsp+40h] [rbp+8h] BYREF

  Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), 12385, a3, (__int64)a2);
  pidl = 0LL;
  FolderIDList = DataObj_GetFolderIDList(a2, &pidl);
  if ( FolderIDList >= 0 )
  {
    FolderIDList = ShowRemovePropertiesDialogEx(v5, pidl, a2);
    ILFree(pidl);
  }
  return (unsigned int)FolderIDList;
}
