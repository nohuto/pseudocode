/*
 * XREFs of ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18004B98C
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18002B300 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z @ 0x18004B750 (-IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z.c)
 *     Def_ArePasteEffectsAvailable @ 0x18004BBEC (Def_ArePasteEffectsAvailable.c)
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x1800CEE78 (-_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z.c)
 *     GetClipFormatFlags @ 0x1800CF20C (GetClipFormatFlags.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1800F5AC0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x1801393AC (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x180167650 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x180167EA0 (DataObj_CanGoAsyncAndStartOpIfSo.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801E3D54 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1801E42D0 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x18026DE48 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 *     StoreComputedDragImage @ 0x18028EBE0 (StoreComputedDragImage.c)
 *     ?_CompleteDragPreviewTest@CDragDropHelper@@AEAAXXZ @ 0x18028F63C (-_CompleteDragPreviewTest@CDragDropHelper@@AEAAXXZ.c)
 *     ?DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z @ 0x1802E1710 (-DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z.c)
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803E94A0 (-Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x1803EB6C4 (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 *     ?DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180407F50 (-DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     DataObj_SaveToFile @ 0x18046D304 (DataObj_SaveToFile.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x1804701F4 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180581F80 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DataObj_GetDWORD(struct IDataObject *a1, __int16 a2, unsigned int a3)
{
  unsigned int v4; // edi
  int v5; // ebx
  unsigned int *v6; // rsi
  STGMEDIUM hMem; // [rsp+20h] [rbp-40h] BYREF
  __int16 v9; // [rsp+38h] [rbp-28h] BYREF
  int v10; // [rsp+3Ah] [rbp-26h]
  __int16 v11; // [rsp+3Eh] [rbp-22h]
  __int64 v12; // [rsp+40h] [rbp-20h]
  int v13; // [rsp+48h] [rbp-18h]
  int v14; // [rsp+4Ch] [rbp-14h]
  __int64 v15; // [rsp+50h] [rbp-10h]

  v14 = -1;
  v12 = 0LL;
  v10 = 0;
  v11 = 0;
  v4 = 0;
  v9 = a2;
  memset(&hMem, 0, sizeof(hMem));
  v13 = 1;
  v15 = 1LL;
  v5 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))a1->lpVtbl->GetData)(a1, &v9, &hMem);
  if ( v5 < 0 )
    return a3;
  v6 = (unsigned int *)GlobalLock(hMem.hBitmap);
  if ( v6 )
  {
    if ( GlobalSize(hMem.hBitmap) < 4 )
      v5 = -2147418113;
    else
      v4 = *v6;
    GlobalUnlock(hMem.hBitmap);
  }
  else
  {
    v5 = -2147418113;
  }
  ReleaseStgMedium(&hMem);
  if ( v5 < 0 )
    return a3;
  return v4;
}
