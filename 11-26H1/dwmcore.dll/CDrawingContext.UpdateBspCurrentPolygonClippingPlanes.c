/*
 * XREFs of ?UpdateBspCurrentPolygonClippingPlanes@CDrawingContext@@AEAAJXZ
 * Callers:
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?EmitDrawListCache@CDrawingContext@@QEAAJPEAVCDrawListCache@@@Z
 *     ?Render@CDrawListEntryBuilder@@QEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?ClipToPolygon@ClipPlaneIterator@@QEAAJPEAVCPolygon@@AEBVCMILMatrix@@AEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMILSurfaceRect_@RectUniqueness@@@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::UpdateBspCurrentPolygonClippingPlanes(CDrawingContext *this)
{
  __int64 v2; // rdx
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-68h] BYREF
  int v7; // [rsp+38h] [rbp-60h]
  int v8; // [rsp+3Ch] [rbp-5Ch]
  struct _D3DMATRIX v9; // [rsp+40h] [rbp-58h] BYREF
  int v10; // [rsp+80h] [rbp-18h]
  int v11; // [rsp+A0h] [rbp+8h] BYREF
  int v12; // [rsp+A4h] [rbp+Ch]

  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 3) + 88LL))(*((_QWORD *)this + 3), &v11);
  v10 = 0;
  CMatrixStack::Top((CDrawingContext *)((char *)this + 280), (struct CMILMatrix *)&v9);
  v2 = *((_QWORD *)this + 412);
  v7 = v11;
  v8 = v12;
  v6 = 0LL;
  v3 = ClipPlaneIterator::ClipToPolygon((CDrawingContext *)((char *)this + 3304), v2, &v9, &v6);
  v4 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x12EAu, 0LL);
  }
  return v4;
}
