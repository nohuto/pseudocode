/*
 * XREFs of ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z
 * Callers:
 *     ?_CompleteDragPreviewTest@CDragDropHelper@@AEAAXXZ
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z
 *     ?DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z
 *     ?IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z
 *     DataObj_CanGoAsyncAndStartOpIfSo
 *     DataObj_SaveToFile
 *     Def_ArePasteEffectsAvailable
 *     GetClipFormatFlags
 *     StoreComputedDragImage
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    return a3;
  }
  v6 = (unsigned int *)GlobalLock(hMem.hBitmap);
  if ( v6 )
  {
    if ( GlobalSize(hMem.hBitmap) < 4 )
    {
      v5 = -2147418113;
    }
    else
    {
      v4 = *v6;
    }
    GlobalUnlock(hMem.hBitmap);
  }
  else
  {
    v5 = -2147418113;
  }
  ReleaseStgMedium(&hMem);
  if ( v5 < 0 )
  {
    return a3;
  }
  return v4;
}
