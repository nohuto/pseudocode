/*
 * XREFs of ?HitTestContent@CVisual@@UEAAJ_NAEBUD2D_POINT_2F@@PEA_N@Z
 * Callers:
 *     ?PostSubgraph@CHitTestContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?GetTouchTargetBounds@CVisual@@IEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?HitTest@CMaskBrush@@UEBAJAEBUD2D_SIZE_F@@AEBUD2D_POINT_2F@@PEA_N@Z
 *     ?HitTest@CPrimitiveGroup@@UEBAJAEBUD2D_SIZE_F@@AEBUD2D_POINT_2F@@PEA_N@Z
 *     ?HitTest@CSurfaceBrush@@UEBAJAEBUD2D_SIZE_F@@AEBUD2D_POINT_2F@@PEA_N@Z
 *     ?IsPointInRect@@YA_NAEBUD2D_POINT_2F@@AEBUD2D_RECT_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::HitTestContent(CSurfaceBrush **this, char a2, const struct D2D_POINT_2F *a3, bool *a4)
{
  bool (__fastcall *v8)(CWindowNode *); // rax
  CSurfaceBrush *v9; // rcx
  struct D2D_SIZE_F *v10; // rdx
  __int64 (__fastcall *v11)(CMaskBrush *, struct D2D_SIZE_F *, const struct D2D_POINT_2F *, bool *); // rax
  signed __int32 v12; // eax
  unsigned __int32 v13; // ebx
  const struct D2D_RECT_F *TouchTargetBounds; // rax
  char v16[24]; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0;
  v8 = (bool (__fastcall *)(CWindowNode *))*((_QWORD *)*this + 37);
  if ( v8 != CWindowNode::ShouldHitTest )
  {
    if ( v8((CWindowNode *)this) )
    {
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( *((_BYTE *)this + 753) || !this[100] )
  {
    return 0LL;
  }
LABEL_4:
  if ( a2 )
  {
    TouchTargetBounds = (const struct D2D_RECT_F *)CVisual::GetTouchTargetBounds((__int64)this, (__int64)v16);
    *a4 = IsPointInRect(a3, TouchTargetBounds);
  }
  if ( *a4 )
  {
    return 0LL;
  }
  v9 = this[32];
  if ( !v9 )
  {
    return 0LL;
  }
  v10 = (struct D2D_SIZE_F *)(this + 18);
  v11 = *(__int64 (__fastcall **)(CMaskBrush *, struct D2D_SIZE_F *, const struct D2D_POINT_2F *, bool *))(*(_QWORD *)v9 + 208LL);
  if ( (char *)v11 == (char *)CSurfaceBrush::HitTest )
  {
    v12 = CSurfaceBrush::HitTest(v9, v10, a3, a4);
  }
  else if ( v11 == CMaskBrush::HitTest )
  {
    v12 = CMaskBrush::HitTest(v9, v10, a3, a4);
  }
  else if ( (char *)v11 == (char *)CPrimitiveGroup::HitTest )
  {
    v12 = CPrimitiveGroup::HitTest(v9, v10, a3, a4);
  }
  else
  {
    v12 = v11(v9, v10, a3, a4);
  }
  v13 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x13ADu, 0LL);
  }
  return v13;
}
