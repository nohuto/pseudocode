/*
 * XREFs of ?Push@COccluderClipStack@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCShapePtr@@AEBVCMILMatrix@@@Z
 * Callers:
 *     ?PushClipInternal@COcclusionContext@@AEAAJPEBUD2D_SIZE_F@@PEAVCGeometry@@AEBVCMILMatrix@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?FromData@CCornerRects@@QEAAXAEBUCRoundedRectangleGeometryData@@AEBVCMILMatrix@@@Z
 *     ?GetTopByReference@?$CWatermarkStack@VCCornerRects@@$07$01$07@@QEBAPEBVCCornerRects@@XZ
 *     ?Intersect@CCornerRects@@QEAA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Push@?$CWatermarkStack@VCCornerRects@@$07$01$07@@QEAAJAEBVCCornerRects@@@Z
 *     ?Push@CBaseClipStack@@IEAAJAEBUD2D_RECT_F@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnionUnsafe@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall COccluderClipStack::Push(const void **this, __int64 a2, _QWORD *a3, const struct CMILMatrix *a4)
{
  __int64 v5; // rcx
  int v9; // ebx
  __int64 TopByReference; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v14; // rdx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  int v18; // eax
  struct D2D_RECT_F v19; // [rsp+20h] [rbp-99h] BYREF
  __int128 v20; // [rsp+30h] [rbp-89h] BYREF
  __int128 v21; // [rsp+40h] [rbp-79h] BYREF
  __int128 v22; // [rsp+50h] [rbp-69h] BYREF
  char v23; // [rsp+60h] [rbp-59h]
  struct D2D_RECT_F v24; // [rsp+70h] [rbp-49h] BYREF
  __int128 v25; // [rsp+80h] [rbp-39h] BYREF
  __int128 v26; // [rsp+90h] [rbp-29h] BYREF
  __int128 v27; // [rsp+A0h] [rbp-19h] BYREF
  __int128 v28; // [rsp+B0h] [rbp-9h] BYREF
  int v29; // [rsp+C0h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v5 = *a3;
  v24 = 0LL;
  if ( !v5 )
  {
    v9 = -2003304309;
    goto LABEL_12;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, struct D2D_RECT_F *))(*(_QWORD *)v5 + 88LL))(v5, &v24);
  if ( v9 < 0 )
  {
LABEL_12:
    v14 = 148LL;
    goto LABEL_13;
  }
  CMILMatrix::Transform2DBoundsHelper<0>((__int64)a4, &v24, &v24.left);
  v9 = CBaseClipStack::Push(this, &v24);
  if ( v9 < 0 )
  {
    v14 = 151LL;
  }
  else
  {
    v23 = 1;
    v19 = 0LL;
    v21 = 0LL;
    v20 = 0LL;
    v22 = 0LL;
    if ( v24.right > v24.left
      && v24.bottom > v24.top
      && !(*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3) )
    {
      CCornerRects::FromData(&v19, (const struct CRoundedRectangleGeometryData *)(*(_QWORD *)(*a3 + 16LL) + 16LL), a4);
    }
    TopByReference = CWatermarkStack<CCornerRects,8,2,8>::GetTopByReference((__int64)(this + 3));
    if ( TopByReference && !*(_BYTE *)(TopByReference + 64) )
    {
      v15 = *(_OWORD *)(TopByReference + 16);
      v25 = *(_OWORD *)TopByReference;
      v16 = *(_OWORD *)(TopByReference + 32);
      v26 = v15;
      v17 = *(_OWORD *)(TopByReference + 48);
      v18 = *(_DWORD *)(TopByReference + 64);
      v27 = v16;
      v28 = v17;
      v29 = v18;
      if ( CCornerRects::Intersect((__int64)&v25, a2) )
      {
        TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(&v19.left, (float *)&v25);
        TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe((float *)&v20, (float *)&v26);
        TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe((float *)&v21, (float *)&v27);
        TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe((float *)&v22, (float *)&v28);
        v23 = 0;
      }
    }
    v9 = CWatermarkStack<CCornerRects,8,2,8>::Push((__int64)(this + 3), &v19, v11, v12);
    if ( v9 >= 0 )
    {
      return 0LL;
    }
    v14 = 175LL;
  }
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\baseclipstack.cpp",
    (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}
