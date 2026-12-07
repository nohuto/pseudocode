/*
 * XREFs of ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ
 *     ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z
 * Callees:
 *     ?_GetDragContentsCF@@YAGXZ
 *     ?_GetDragImageBitsCF@@YAGXZ
 *     ?_GetDragSourceHelperFlagsCF@@YAGXZ
 *     ?_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDragDropHelper::_SaveToDataObject(CDragDropHelper *this, struct IDataObject *a2)
{
  int StreamOnHGlobal; // ebx
  bool v5; // zf
  int v6; // ecx
  struct IDataObjectVtbl *lpVtbl; // rax
  __int16 DragContentsCF; // ax
  struct IDataObjectVtbl *v10; // rax
  int v11; // esi
  __int16 DragSourceHelperFlagsCF; // ax
  __int16 DragImageBitsCF; // [rsp+38h] [rbp-21h] BYREF
  int v14; // [rsp+3Ah] [rbp-1Fh]
  __int16 v15; // [rsp+3Eh] [rbp-1Bh]
  __int64 v16; // [rsp+40h] [rbp-19h]
  int v17; // [rsp+48h] [rbp-11h]
  int v18; // [rsp+4Ch] [rbp-Dh]
  __int64 v19; // [rsp+50h] [rbp-9h]
  STGMEDIUM ppstm; // [rsp+58h] [rbp-1h] BYREF
  __int128 pv; // [rsp+70h] [rbp+17h] BYREF
  STGMEDIUM v22; // [rsp+80h] [rbp+27h] BYREF

  memset(&ppstm, 0, sizeof(ppstm));
  ppstm.tymed = 4;
  StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 1, &ppstm.pstm);
  if ( StreamOnHGlobal >= 0 )
  {
    v5 = *((_QWORD *)this + 11) == 0LL;
    pv = 0LL;
    v6 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
    if ( !v5 )
    {
      v6 = 1;
    }
    DWORD1(pv) = v6;
    if ( IStream_Write(ppstm.pstm, &pv, 0x10u) >= 0 )
    {
      memset(&v22, 0, sizeof(v22));
      v22.tymed = 1;
      StreamOnHGlobal = CDragDropHelper::_SaveLayeredBitmapBits(this, &v22.hMetaFilePict, SDWORD1(pv));
      if ( StreamOnHGlobal < 0 )
      {
        goto LABEL_6;
      }
      v18 = -1;
      DragImageBitsCF = _GetDragImageBitsCF();
      v17 = 1;
      v16 = 0LL;
      v14 = 0;
      v15 = 0;
      lpVtbl = a2->lpVtbl;
      v19 = 1LL;
      StreamOnHGlobal = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *, __int64))lpVtbl->SetData)(
                          a2,
                          &DragImageBitsCF,
                          &v22,
                          1LL);
      if ( StreamOnHGlobal < 0 )
      {
        ReleaseStgMedium(&v22);
        goto LABEL_6;
      }
      IStream_Reset(ppstm.pstm);
      DragContentsCF = _GetDragContentsCF();
      v18 = -1;
      DragImageBitsCF = DragContentsCF;
      v17 = 1;
      v16 = 0LL;
      v14 = 0;
      v15 = 0;
      v10 = a2->lpVtbl;
      v19 = 4LL;
      StreamOnHGlobal = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *, __int64))v10->SetData)(
                          a2,
                          &DragImageBitsCF,
                          &ppstm,
                          1LL);
      if ( StreamOnHGlobal < 0 )
      {
LABEL_6:
        ReleaseStgMedium(&ppstm);
        return (unsigned int)StreamOnHGlobal;
      }
    }
    v11 = *((_DWORD *)this + 54);
    if ( v11 )
    {
      DragSourceHelperFlagsCF = _GetDragSourceHelperFlagsCF();
      StreamOnHGlobal = DataObj_SetDWORDOpt(a2, DragSourceHelperFlagsCF, v11);
      if ( StreamOnHGlobal >= 0 )
      {
        *((_DWORD *)this + 53) = *((_DWORD *)this + 54);
      }
    }
  }
  return (unsigned int)StreamOnHGlobal;
}
