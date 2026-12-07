/*
 * XREFs of ?RenderContent@CCursorVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DrawBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVMILMatrix3x2@@M@Z
 *     ?DrawCrosshair@CCursorVisual@@AEBAJPEAVCDrawingContext@@@Z
 *     ?EnsureCompositionResources@CCursorState@@QEAAXXZ
 *     ?GetFrameTargetTime@CComposition@@QEBA_KXZ
 *     ?GetSnappedShapeRect@CCursorState@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?GetTrailPointOpacity@CCursorState@@QEBAMAEBUTrailPoint@1@_K@Z
 *     ?HasVisibleShape@CCursorVisual@@IEBA_NXZ
 *     ?IsSoftwareCursor@CDrawingContext@@QEAA_NPEBVCCursorVisual@@@Z
 *     ?PopRenderOptionsInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushRenderOptionsInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBUMilRenderOptions@@_N@Z
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     gsl::final_action__CCursorVisual::RenderContent_::_2_::_lambda_1___::_final_action__CCursorVisual::RenderContent_::_2_::_lambda_1___
 */

__int64 __fastcall CCursorVisual::RenderContent(CComposition **this, struct CDrawingContext *a2, bool *a3)
{
  int v5; // eax
  unsigned int v6; // r14d
  unsigned int v7; // ebx
  __int64 FrameTargetTime; // r12
  int v10; // eax
  __int64 **v11; // rdi
  __int64 *v12; // rbx
  int v13; // eax
  int v14; // xmm0_4
  __int64 v15; // rdx
  const struct D2D_RECT_F *SnappedShapeRect; // rax
  __int64 v17; // rcx
  char v18; // [rsp+30h] [rbp-39h] BYREF
  int v19; // [rsp+38h] [rbp-31h] BYREF
  __int128 v20; // [rsp+3Ch] [rbp-2Dh]
  __int128 v21; // [rsp+4Ch] [rbp-1Dh]
  int v22; // [rsp+5Ch] [rbp-Dh]
  _QWORD v23[2]; // [rsp+60h] [rbp-9h] BYREF
  char v24; // [rsp+70h] [rbp+7h]
  _BYTE v25[16]; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v5 = CVisual::RenderContent((CVisual *)this, a2, a3);
  v6 = 0;
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      314LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\global\\cursorvisual.cpp",
      (const char *)(unsigned int)v5);
    return v7;
  }
  v18 = 0;
  v23[0] = &v18;
  v23[1] = a2;
  v24 = 1;
  if ( this[88] )
  {
    FrameTargetTime = CComposition::GetFrameTargetTime(this[3]);
    if ( *((_BYTE *)this[88] + 120) )
    {
      v10 = CCursorVisual::DrawCrosshair((CCursorVisual *)this, a2);
      v7 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          336LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\global\\cursorvisual.cpp",
          (const char *)(unsigned int)v10);
        if ( v18 )
        {
          CDrawingContext::PopRenderOptionsInternal(a2, 1);
        }
        return v7;
      }
    }
    v11 = (__int64 **)*((_QWORD *)this[88] + 33);
    v12 = *v11;
    while ( v12 != (__int64 *)v11 )
    {
      if ( *((_BYTE *)v12 + 32) )
      {
        if ( !v18 )
        {
          v19 = 8;
          v21 = 0LL;
          LODWORD(v21) = 2;
          v22 = 0;
          v20 = 0LL;
          v13 = CDrawingContext::PushRenderOptionsInternal(a2, 0LL, (const struct MilRenderOptions *)&v19, 1);
          v6 = v13;
          if ( v13 < 0 )
          {
            v15 = 348LL;
LABEL_21:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v15,
              (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\global\\cursorvisual.cpp",
              (const char *)(unsigned int)v13);
            goto LABEL_34;
          }
          v18 = 1;
        }
      }
      else if ( v18 )
      {
        CDrawingContext::PopRenderOptionsInternal(a2, 1);
        v18 = 0;
      }
      *(float *)&v14 = CCursorState::GetTrailPointOpacity(
                         this[88],
                         (const struct CCursorState::TrailPoint *)(v12 + 2),
                         FrameTargetTime);
      v13 = CDrawingContext::DrawBitmapRealization(
              a2,
              v12[3],
              (const struct D2D_RECT_F *)((char *)v12 + 36),
              (__int64)v12 + 52,
              v14);
      v6 = v13;
      if ( v13 < 0 )
      {
        v15 = 365LL;
        goto LABEL_21;
      }
      v12 = (__int64 *)*v12;
      v6 = 0;
    }
    if ( CCursorVisual::HasVisibleShape((CCursorVisual *)this)
      && CDrawingContext::IsSoftwareCursor(a2, (const struct CCursorVisual *)this) )
    {
      if ( *((_BYTE *)this[88] + 89) )
      {
        if ( !v18 )
        {
          v19 = 8;
          v21 = 0LL;
          LODWORD(v21) = 2;
          v22 = 0;
          v20 = 0LL;
          v13 = CDrawingContext::PushRenderOptionsInternal(a2, 0LL, (const struct MilRenderOptions *)&v19, 1);
          v6 = v13;
          if ( v13 < 0 )
          {
            v15 = 377LL;
            goto LABEL_21;
          }
          v18 = 1;
        }
      }
      else if ( v18 )
      {
        CDrawingContext::PopRenderOptionsInternal(a2, 1);
        v18 = 0;
      }
      CCursorState::EnsureCompositionResources(this[88]);
      SnappedShapeRect = (const struct D2D_RECT_F *)CCursorState::GetSnappedShapeRect((__int64)this[88], (__int64)v25);
      v13 = CDrawingContext::DrawBitmapRealization(
              a2,
              *(_QWORD *)(v17 + 128),
              SnappedShapeRect,
              v17 + 152,
              SLODWORD(FLOAT_1_0));
      v6 = v13;
      if ( v13 < 0 )
      {
        v15 = 394LL;
        goto LABEL_21;
      }
      v6 = 0;
      this[89] = (CComposition *)*((_QWORD *)this[3] + 115);
    }
  }
LABEL_34:
  gsl::final_action__CCursorVisual::RenderContent_::_2_::_lambda_1___::_final_action__CCursorVisual::RenderContent_::_2_::_lambda_1___((__int64)v23);
  return v6;
}
