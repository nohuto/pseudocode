/*
 * XREFs of ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z
 * Callers:
 *     ?_AddDescriptionToDataObject@CBitBucketDropTarget@@AEAAXXZ
 *     ?_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z
 *     ?_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBGK@Z
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ
 *     ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z
 *     ?_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAUIDataObject@@PEAK@Z
 *     ?_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ
 *     ?_SubstituteDescriptionOnDataObject@CPFDropTarget@@AEAAXKPEAUIDataObject@@@Z
 *     ?_TransferDescription@CUsersLibrariesDropTarget@@AEAAXPEAUIDataObject@@0@Z
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z
 *     ?DoCopy@CCopyThread@@QEAAJXZ
 *     ?DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragLeave@CMergedFldrDropTarget@@UEAAJXZ
 *     ?DragLeave@CPFDropTarget@@UEAAJXZ
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 */

__int64 __fastcall DataObj_SetBlobWithIndex(struct IDataObject *a1, __int16 a2, const void *a3, unsigned int a4)
{
  int v8; // edi
  HGLOBAL v9; // rax
  void *v10; // rbx
  struct IDataObjectVtbl *lpVtbl; // rax
  HRESULT (__stdcall *SetData)(IDataObject *, FORMATETC *, STGMEDIUM *, BOOL); // rax
  __int16 v14; // [rsp+30h] [rbp-40h] BYREF
  int v15; // [rsp+32h] [rbp-3Eh]
  __int16 v16; // [rsp+36h] [rbp-3Ah]
  __int64 v17; // [rsp+38h] [rbp-38h]
  int v18; // [rsp+40h] [rbp-30h]
  int v19; // [rsp+44h] [rbp-2Ch]
  __int64 v20; // [rsp+48h] [rbp-28h]
  _DWORD v21[2]; // [rsp+50h] [rbp-20h] BYREF
  void *v22; // [rsp+58h] [rbp-18h]
  __int64 v23; // [rsp+60h] [rbp-10h]

  v8 = -2147024882;
  v9 = GlobalAlloc(0x40u, a4);
  v10 = v9;
  if ( v9 )
  {
    memcpy_0(v9, a3, a4);
    v19 = -1;
    v14 = a2;
    v17 = 0LL;
    v21[1] = 0;
    v23 = 0LL;
    v15 = 0;
    v16 = 0;
    lpVtbl = a1->lpVtbl;
    v18 = 1;
    v20 = 1LL;
    v21[0] = 1;
    SetData = lpVtbl->SetData;
    v22 = v10;
    v8 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, _DWORD *))SetData)(a1, &v14, v21);
    if ( v8 < 0 )
    {
      GlobalFree(v10);
    }
  }
  return (unsigned int)v8;
}
