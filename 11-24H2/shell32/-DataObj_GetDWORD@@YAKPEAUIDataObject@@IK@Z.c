/*
 * XREFs of ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18008DC9C
 * Callers:
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1800193F0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x180029DF8 (-_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z.c)
 *     GetClipFormatFlags @ 0x18002A18C (GetClipFormatFlags.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1800302C0 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z @ 0x18008DA60 (-IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z.c)
 *     Def_ArePasteEffectsAvailable @ 0x18008DEFC (Def_ArePasteEffectsAvailable.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800F27A0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x180141E3C (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x18016F590 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x180170490 (DataObj_CanGoAsyncAndStartOpIfSo.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1801987B8 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x180271C34 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 *     ?s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z @ 0x180291044 (-s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z.c)
 *     ?DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z @ 0x1802DD110 (-DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z.c)
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803E1300 (-Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x1803E334C (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 *     ?DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803FFB30 (-DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     DataObj_SaveToFile @ 0x1804612C4 (DataObj_SaveToFile.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x1804641B4 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1805719C0 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
