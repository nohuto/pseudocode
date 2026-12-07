/*
 * XREFs of ?CollectAdditionalDirtyRects@CWindowNode@@UEAAJPEBVCVisualTree@@PEAVCTreeDirty@@AEBVCMILMatrix@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShapePtr@@QEAA@XZ
 *     ??A?$CPtrArray@$$CBX@@QEBAPEBX_K@Z
 *     ?AddNewComposeTopContent@CDesktopTree@@QEAAJPEAVIBitmapResource@@AEBVCShape@@AEBVCMILMatrix@@@Z
 *     ?CollectAdditionalDirtyRects@CVisual@@MEAAJPEBVCVisualTree@@PEAVCTreeDirty@@AEBVCMILMatrix@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetAccumShape@CGdiSpriteBitmap@@QEAA?AVCShapePtr@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowNode::CollectAdditionalDirtyRects(
        __int64 a1,
        CDesktopTree *a2,
        CTreeDirty *a3,
        const struct CMILMatrix *a4,
        FLOAT *a5)
{
  signed __int32 v8; // eax
  unsigned __int32 v9; // edi
  char v11; // al
  unsigned __int64 *v12; // rax
  unsigned __int64 *v13; // rax
  const struct CShape *v14; // r8
  CRectanglesShape *v15[3]; // [rsp+30h] [rbp-18h] BYREF

  v8 = CVisual::CollectAdditionalDirtyRects((CVisual *)a1, (__int64)a2, a3, (__int64)a4, a5);
  v9 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0xB7u, 0LL);
  }
  else if ( *(_BYTE *)(a1 + 753) )
  {
    v11 = *(_BYTE *)(a1 + 896);
    if ( (v11 & 2) == 0
      && (v11 & 8) != 0
      && (*(unsigned __int8 (__fastcall **)(CDesktopTree *))(*(_QWORD *)a2 + 184LL))(a2) )
    {
      v12 = __A__CPtrArray___CBX__QEBAPEBX_K_Z((__int64 *)(a1 + 832), 0LL);
      CGdiSpriteBitmap::GetAccumShape((__int64)v12, (__int64)v15, 1);
      if ( v15[0] )
      {
        v13 = __A__CPtrArray___CBX__QEBAPEBX_K_Z((__int64 *)(a1 + 832), 0LL);
        if ( (int)CDesktopTree::AddNewComposeTopContent(
                    a2,
                    (struct IBitmapResource *)((unsigned __int64)(v13 + 13) & ((unsigned __int128)-(__int128)(unsigned __int64)v13 >> 64)),
                    v14,
                    a4) >= 0 )
        {
          *(_BYTE *)(a1 + 896) |= 2u;
        }
      }
      CShapePtr::~CShapePtr(v15);
    }
  }
  return v9;
}
