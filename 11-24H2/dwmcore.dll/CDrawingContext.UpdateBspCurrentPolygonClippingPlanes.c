/*
 * XREFs of ?UpdateBspCurrentPolygonClippingPlanes@CDrawingContext@@AEAAJXZ
 * Callers:
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?EmitDrawListCache@CDrawingContext@@QEAAJPEAVCDrawListCache@@@Z
 *     ?FillRectanglesWithDrawListBrush@CDrawingContext@@AEAAJ$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@AEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@@Z
 *     ?Render@CDrawListEntryBuilder@@QEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?ClipToPolygon@ClipPlaneIterator@@QEAAJPEAVCPolygon@@AEBVCMILMatrix@@AEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMILSurfaceRect_@RectUniqueness@@UNotNeeded@4@@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::UpdateBspCurrentPolygonClippingPlanes(CDrawingContext *this)
{
  __int64 v2; // rdx
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx
  _DWORD v6[4]; // [rsp+30h] [rbp-68h] BYREF
  struct _D3DMATRIX v7; // [rsp+40h] [rbp-58h] BYREF
  int v8; // [rsp+80h] [rbp-18h]
  int v9; // [rsp+A0h] [rbp+8h] BYREF
  int v10; // [rsp+A4h] [rbp+Ch]

  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 4) + 88LL))(*((_QWORD *)this + 4), &v9);
  v8 = 0;
  CMatrixStack::Top((CDrawingContext *)((char *)this + 288), (struct CMILMatrix *)&v7);
  v2 = *((_QWORD *)this + 413);
  v6[0] = 0;
  v6[1] = 0;
  v6[2] = v9;
  v6[3] = v10;
  v3 = ClipPlaneIterator::ClipToPolygon((CDrawingContext *)((char *)this + 3312), v2, &v7, v6);
  v4 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x13CDu, 0LL);
  }
  return v4;
}
