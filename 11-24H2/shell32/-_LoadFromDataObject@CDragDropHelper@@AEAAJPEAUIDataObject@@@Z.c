/*
 * XREFs of ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1801A207C
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1800302C0 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x180098DA0 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 * Callees:
 *     ?_GetDragImageBitsCF@@YAGXZ @ 0x18017F428 (-_GetDragImageBitsCF@@YAGXZ.c)
 *     ?_GetDragContentsCF@@YAGXZ @ 0x180233768 (-_GetDragContentsCF@@YAGXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_LoadLayeredBitmapBits@CDragDropHelper@@AEAAJPEAXH@Z @ 0x180290814 (-_LoadLayeredBitmapBits@CDragDropHelper@@AEAAJPEAXH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDragDropHelper::_LoadFromDataObject(CDragDropHelper *this, struct IDataObject *a2)
{
  int LayeredBitmapBits; // ebx
  struct IDataObjectVtbl *lpVtbl; // rax
  __int16 DragImageBitsCF; // ax
  struct IDataObjectVtbl *v7; // rax
  STGMEDIUM pstm; // [rsp+20h] [rbp-49h] BYREF
  unsigned __int16 DragContentsCF; // [rsp+38h] [rbp-31h] BYREF
  int v11; // [rsp+3Ah] [rbp-2Fh]
  __int16 v12; // [rsp+3Eh] [rbp-2Bh]
  __int64 v13; // [rsp+40h] [rbp-29h]
  int v14; // [rsp+48h] [rbp-21h]
  int v15; // [rsp+4Ch] [rbp-1Dh]
  __int64 v16; // [rsp+50h] [rbp-19h]
  __int16 v17; // [rsp+58h] [rbp-11h] BYREF
  int v18; // [rsp+5Ah] [rbp-Fh]
  __int16 v19; // [rsp+5Eh] [rbp-Bh]
  __int64 v20; // [rsp+60h] [rbp-9h]
  int v21; // [rsp+68h] [rbp-1h]
  int v22; // [rsp+6Ch] [rbp+3h]
  __int64 v23; // [rsp+70h] [rbp+7h]
  STGMEDIUM v24; // [rsp+78h] [rbp+Fh] BYREF
  __int128 pv; // [rsp+90h] [rbp+27h] BYREF

  LayeredBitmapBits = 0;
  if ( a2 )
  {
    v15 = -1;
    DragContentsCF = _GetDragContentsCF();
    v14 = 1;
    v13 = 0LL;
    v11 = 0;
    v12 = 0;
    lpVtbl = a2->lpVtbl;
    v16 = 4LL;
    memset(&pstm, 0, sizeof(pstm));
    LayeredBitmapBits = ((__int64 (__fastcall *)(struct IDataObject *, unsigned __int16 *, STGMEDIUM *))lpVtbl->GetData)(
                          a2,
                          &DragContentsCF,
                          &pstm);
    if ( LayeredBitmapBits >= 0 )
    {
      if ( pstm.hBitmap )
      {
        IStream_Reset(pstm.pstm);
        pv = 0LL;
        if ( IStream_Read(pstm.pstm, &pv, 0x10u) >= 0 )
        {
          memset(&v24, 0, sizeof(v24));
          DragImageBitsCF = _GetDragImageBitsCF();
          v22 = -1;
          v17 = DragImageBitsCF;
          v21 = 1;
          v20 = 0LL;
          v18 = 0;
          v19 = 0;
          v7 = a2->lpVtbl;
          v23 = 1LL;
          LayeredBitmapBits = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))v7->GetData)(
                                a2,
                                &v17,
                                &v24);
          if ( LayeredBitmapBits >= 0 )
          {
            LayeredBitmapBits = CDragDropHelper::_LoadLayeredBitmapBits(this, v24.hBitmap, SDWORD1(pv));
            ReleaseStgMedium(&v24);
          }
        }
        IStream_Reset(pstm.pstm);
      }
      else
      {
        LayeredBitmapBits = -2147467259;
      }
      ReleaseStgMedium(&pstm);
    }
  }
  return (unsigned int)LayeredBitmapBits;
}
