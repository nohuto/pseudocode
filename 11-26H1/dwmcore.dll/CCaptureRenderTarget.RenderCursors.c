/*
 * XREFs of ?RenderCursors@CCaptureRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?RenderTargetDirty@CCaptureRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?ForEachCursorVisual@CComposition@@QEAAJV?$function@$$A6AJPEAVCVisual@@PEAVCVisualTree@@@Z@std@@@Z
 *     ?GetRootVisualTree@CVisualTree@@QEBAPEAV1@XZ
 *     ?GetVisualTreeNoRef@CVisual@@QEBAPEAVCVisualTree@@XZ
 *     ?RenderCursors@COffScreenRenderTarget@@IEAAJPEAVCDrawingContext@@AEBUMilRenderOptions@@PEBU_D3DCOLORVALUE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     gsl::final_action__CCaptureRenderTarget::RenderCursors_::_2_::_lambda_1___::_final_action__CCaptureRenderTarget::RenderCursors_::_2_::_lambda_1___
 *     std::_Global_new_std::_Func_impl_no_alloc__CCaptureRenderTarget::RenderCursors_::_21_::_lambda_2__long_CVisual___CVisualTree_____CCaptureRenderTarget::RenderCursors_::_21_::_lambda_2___
 */

__int64 __fastcall CCaptureRenderTarget::RenderCursors(
        CCaptureRenderTarget *this,
        struct CDrawingContext *a2,
        __int64 a3,
        __int64 a4)
{
  bool v6; // zf
  CVisualTree *v7; // rbx
  struct CVisualTree *v8; // r11
  __int64 v9; // rsi
  CVisual *v10; // r10
  struct CVisualTree *VisualTreeNoRef; // rax
  __int64 v12; // r10
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // ebx
  int v19[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v20; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v22[28]; // [rsp+38h] [rbp-C8h] BYREF
  int v23; // [rsp+54h] [rbp-ACh]
  __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v25; // [rsp+60h] [rbp-A0h] BYREF
  char *v26; // [rsp+70h] [rbp-90h]
  __int64 *v27; // [rsp+78h] [rbp-88h]
  char *v28; // [rsp+80h] [rbp-80h]
  struct CDrawingContext **v29; // [rsp+88h] [rbp-78h]
  __int64 *v30; // [rsp+90h] [rbp-70h]
  char *v31; // [rsp+98h] [rbp-68h]
  _BYTE v32[56]; // [rsp+A0h] [rbp-60h] BYREF
  char *v33; // [rsp+D8h] [rbp-28h]
  char v34; // [rsp+E0h] [rbp-20h] BYREF
  int v35; // [rsp+120h] [rbp+20h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]
  struct CDrawingContext *v37; // [rsp+158h] [rbp+58h] BYREF
  char v38; // [rsp+160h] [rbp+60h] BYREF
  char v39; // [rsp+168h] [rbp+68h] BYREF

  v37 = a2;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                          (__int64)a2,
                          a3,
                          a4) )
  {
    memset(&v22[4], 0, 24);
    v21 = 6LL;
    *(_DWORD *)v22 = 1;
    v23 = 0;
    return COffScreenRenderTarget::RenderCursors(
             this,
             v37,
             (const struct MilRenderOptions *)&v21,
             (struct _D3DCOLORVALUE *)((char *)this + 140));
  }
  else
  {
    v6 = *((_DWORD *)this + 46) == 1;
    v21 = (__int64)&v39;
    *(_QWORD *)v22 = &v37;
    *(_QWORD *)&v22[8] = &v38;
    v39 = 0;
    v38 = 0;
    v22[16] = 1;
    if ( !v6 )
    {
      goto LABEL_15;
    }
    v7 = (CVisualTree *)*((_QWORD *)this + 14);
    *(_QWORD *)v19 = CVisualTree::GetRootVisualTree(v7);
    v8 = *(struct CVisualTree **)v19;
    v20 = *((_QWORD *)v7 + 9);
    if ( *(CVisualTree **)v19 == v7 )
    {
      v9 = *((_QWORD *)this + 325);
      if ( v9 )
      {
        v10 = (CVisual *)*((_QWORD *)this + 325);
        do
        {
          VisualTreeNoRef = CVisual::GetVisualTreeNoRef(v10);
          if ( VisualTreeNoRef )
          {
            v8 = VisualTreeNoRef;
            *(_QWORD *)v19 = VisualTreeNoRef;
          }
          v10 = *(CVisual **)(v12 + 88);
        }
        while ( v10 );
        v20 = v9;
      }
    }
    if ( v8 != v7 && (v13 = 0LL, *((_DWORD *)this + 574)) )
    {
      while ( 1 )
      {
        v14 = *((_QWORD *)this + 284);
        v15 = *((_QWORD *)this + 3);
        *(_QWORD *)&v25 = this;
        v16 = *(_QWORD *)(v14 + 8 * v13);
        *((_QWORD *)&v25 + 1) = v19;
        v26 = &v38;
        v27 = &v20;
        v28 = &v34;
        v29 = &v37;
        v30 = &v24;
        v24 = v16;
        v31 = &v39;
        v35 = 0;
        v33 = std::_Global_new_std::_Func_impl_no_alloc__CCaptureRenderTarget::RenderCursors_::_21_::_lambda_2__long_CVisual___CVisualTree_____CCaptureRenderTarget::RenderCursors_::_21_::_lambda_2___(&v25);
        v17 = CComposition::ForEachCursorVisual(v15, (__int64)v32);
        v18 = v17;
        if ( v17 < 0 )
        {
          break;
        }
        v13 = (unsigned int)(v13 + 1);
        if ( (unsigned int)v13 >= *((_DWORD *)this + 574) )
        {
          goto LABEL_15;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        568LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\capturerendertarget.cpp",
        (const char *)(unsigned int)v17);
    }
    else
    {
LABEL_15:
      v18 = 0;
    }
    gsl::final_action__CCaptureRenderTarget::RenderCursors_::_2_::_lambda_1___::_final_action__CCaptureRenderTarget::RenderCursors_::_2_::_lambda_1___((__int64)&v21);
    return v18;
  }
}
