/*
 * XREFs of ?RenderContent@CCursorVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DrawBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVMILMatrix3x2@@_NHM@Z
 *     ?DrawCrosshair@CCursorVisual@@AEBAJPEAVCDrawingContext@@@Z
 *     ?EnsureCompositionResources@CCursorState@@QEAAXXZ
 *     ?GetFrameTargetTime@CComposition@@QEBA_KXZ
 *     ?HasVisibleShape@CCursorVisual@@IEBA_NXZ
 *     ?IsSoftwareCursor@COverlayContext@@QEBA_NPEBVCCursorVisual@@@Z
 *     ?PopRenderOptionsInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushRenderOptionsInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBUMilRenderOptions@@_N@Z
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     gsl::final_action__lambda_f5980df7b8a7e043f4787e76bfd73b62___::_final_action__lambda_f5980df7b8a7e043f4787e76bfd73b62___
 */

__int64 __fastcall CCursorVisual::RenderContent(CComposition **this, const struct CCursorVisual ***a2, bool *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 FrameTargetTime; // r12
  int v8; // eax
  __int64 v9; // rdx
  __int64 **v10; // r15
  __int64 *i; // rbx
  int v12; // r14d
  __int64 v13; // rcx
  float v14; // xmm1_4
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  float v17; // xmm0_4
  __int64 v18; // rdx
  const struct CCursorVisual **v19; // rcx
  CComposition *v20; // rdx
  struct D2D_RECT_F v21; // xmm0
  float v22; // xmm2_4
  float v23; // xmm3_4
  int v25; // [rsp+28h] [rbp-69h]
  char v26; // [rsp+48h] [rbp-49h] BYREF
  int v27; // [rsp+50h] [rbp-41h] BYREF
  __int128 v28; // [rsp+54h] [rbp-3Dh]
  __int128 v29; // [rsp+64h] [rbp-2Dh]
  int v30; // [rsp+74h] [rbp-1Dh]
  _QWORD v31[2]; // [rsp+78h] [rbp-19h] BYREF
  char v32; // [rsp+88h] [rbp-9h]
  struct D2D_RECT_F v33; // [rsp+90h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v5 = CVisual::RenderContent((CVisual *)this, (struct CDrawingContext *)a2, a3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v26 = 0;
    v31[0] = &v26;
    v31[1] = a2;
    v32 = 1;
    if ( this[89] )
    {
      FrameTargetTime = CComposition::GetFrameTargetTime(this[3]);
      if ( *((_BYTE *)this[89] + 120) )
      {
        v8 = CCursorVisual::DrawCrosshair((CCursorVisual *)this, (struct CDrawingContext *)a2);
        v6 = v8;
        if ( v8 < 0 )
        {
          v9 = 338LL;
LABEL_33:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v9,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\global\\cursorvisual.cpp",
            (const char *)(unsigned int)v8);
LABEL_41:
          gsl::final_action__lambda_f5980df7b8a7e043f4787e76bfd73b62___::_final_action__lambda_f5980df7b8a7e043f4787e76bfd73b62___((__int64)v31);
          return v6;
        }
      }
      v10 = (__int64 **)*((_QWORD *)this[89] + 33);
      for ( i = *v10; i != (__int64 *)v10; i = (__int64 *)*i )
      {
        if ( *((_BYTE *)i + 32) )
        {
          if ( !v26 )
          {
            v27 = 8;
            v29 = 0LL;
            LODWORD(v29) = 2;
            v30 = 0;
            v28 = 0LL;
            v12 = CDrawingContext::PushRenderOptionsInternal(
                    (CDrawingContext *)a2,
                    0LL,
                    (const struct MilRenderOptions *)&v27,
                    1);
            if ( v12 < 0 )
            {
              v18 = 350LL;
LABEL_24:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v18,
                (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\global\\cursorvisual.cpp",
                (const char *)(unsigned int)v12);
              v6 = v12;
              goto LABEL_41;
            }
            v26 = 1;
          }
        }
        else if ( v26 )
        {
          CDrawingContext::PopRenderOptionsInternal((CDrawingContext *)a2, 1);
          v26 = 0;
        }
        v13 = FrameTargetTime - i[2];
        if ( v13 < 0 )
        {
          v15 = v13 & 1 | ((FrameTargetTime - i[2]) >> 1);
          v14 = (float)(int)v15 + (float)(int)v15;
        }
        else
        {
          v14 = (float)(int)v13;
        }
        v16 = *((_QWORD *)this[89] + 35);
        if ( ((5 * v16) & 0x4000000000000000LL) != 0 )
        {
          v17 = (float)(int)((unsigned __int64)(10 * v16) >> 1) + (float)(int)((unsigned __int64)(10 * v16) >> 1);
        }
        else
        {
          v17 = (float)(10 * v16);
        }
        v12 = CDrawingContext::DrawBitmapRealization(
                (CDrawingContext *)a2,
                (struct IBitmapRealization *)i[3],
                (struct D2D_RECT_F *)((char *)i + 36),
                (struct D2D1::Matrix3x2F *)((char *)i + 52),
                v25,
                0,
                COERCE_INT(1.0 - (float)(v14 / v17)));
        if ( v12 < 0 )
        {
          v18 = 369LL;
          goto LABEL_24;
        }
      }
      if ( CCursorVisual::HasVisibleShape((CCursorVisual *)this) )
      {
        v19 = a2[6];
        if ( !v19 || COverlayContext::IsSoftwareCursor(v19, (const struct CCursorVisual *)this) )
        {
          if ( *((_BYTE *)this[89] + 89) )
          {
            if ( !v26 )
            {
              v27 = 8;
              v29 = 0LL;
              LODWORD(v29) = 2;
              v30 = 0;
              v28 = 0LL;
              v8 = CDrawingContext::PushRenderOptionsInternal(
                     (CDrawingContext *)a2,
                     0LL,
                     (const struct MilRenderOptions *)&v27,
                     1);
              v6 = v8;
              if ( v8 < 0 )
              {
                v9 = 381LL;
                goto LABEL_33;
              }
              v26 = 1;
            }
          }
          else if ( v26 )
          {
            CDrawingContext::PopRenderOptionsInternal((CDrawingContext *)a2, 1);
            v26 = 0;
          }
          CCursorState::EnsureCompositionResources(this[89]);
          v20 = this[89];
          v21 = (struct D2D_RECT_F)_mm_loadu_si128((const __m128i *)((char *)v20 + 136));
          v33 = v21;
          v22 = *((float *)v20 + 55);
          v23 = *((float *)v20 + 56);
          v33.left = v21.left + v22;
          v33.right = v21.right + v22;
          v33.top = v21.top + v23;
          v33.bottom = v21.bottom + v23;
          v8 = CDrawingContext::DrawBitmapRealization(
                 (CDrawingContext *)a2,
                 *((struct IBitmapRealization **)v20 + 16),
                 &v33,
                 (CComposition *)((char *)v20 + 152),
                 v25,
                 0,
                 (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue);
          v6 = v8;
          if ( v8 < 0 )
          {
            v9 = 398LL;
            goto LABEL_33;
          }
          this[90] = (CComposition *)*((_QWORD *)this[3] + 116);
        }
      }
    }
    v6 = 0;
    goto LABEL_41;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    316LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\global\\cursorvisual.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
