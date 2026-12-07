/*
 * XREFs of ?RenderCursors@CCaptureRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?RenderTargetDirty@CCaptureRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 *     ?ForEachCursorVisual@CComposition@@QEAAJV?$function@$$A6AJPEAVCVisual@@PEAVCVisualTree@@@Z@std@@@Z
 *     ?GetRootVisualTree@CVisualTree@@QEBAPEAV1@XZ
 *     ?GetVisualTreeNoRef@CVisual@@QEBAPEAVCVisualTree@@XZ
 *     ?PopRenderOptionsInternal@CDrawingContext@@IEAAX_N@Z
 *     ?RenderCursors@COffScreenRenderTarget@@IEAAJPEAVCDrawingContext@@AEBUMilRenderOptions@@PEBU_D3DCOLORVALUE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     gsl::final_action__lambda_a963e2fac1282037e8b8d37b07854811___::_final_action__lambda_a963e2fac1282037e8b8d37b07854811___
 *     std::function_long___cdecl(CVisual___CVisualTree__)_::function_long___cdecl(CVisual___CVisualTree__)___lambda_9b54b8da5b6161260040d9a1d48b9ff5__0_
 */

__int64 __fastcall CCaptureRenderTarget::RenderCursors(
        CCaptureRenderTarget *this,
        struct CDrawingContext *a2,
        __int64 a3)
{
  char v5; // si
  bool v6; // zf
  CVisualTree *v7; // rbx
  struct CVisualTree *v8; // r11
  __int64 v9; // r14
  CVisual *v10; // r10
  struct CVisualTree *VisualTreeNoRef; // rax
  __int64 v12; // r10
  __int64 i; // rsi
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  unsigned int v19; // ebx
  int v20[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v21; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v22[36]; // [rsp+30h] [rbp-D0h] BYREF
  int v23; // [rsp+54h] [rbp-ACh]
  __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v25; // [rsp+60h] [rbp-A0h] BYREF
  char *v26; // [rsp+70h] [rbp-90h]
  __int64 *v27; // [rsp+78h] [rbp-88h]
  char *v28; // [rsp+80h] [rbp-80h]
  CDrawingContext **v29; // [rsp+88h] [rbp-78h]
  __int64 *v30; // [rsp+90h] [rbp-70h]
  char *v31; // [rsp+98h] [rbp-68h]
  char v32; // [rsp+A0h] [rbp-60h] BYREF
  int v33; // [rsp+E0h] [rbp-20h]
  _BYTE v34[96]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]
  CDrawingContext *v36; // [rsp+168h] [rbp+68h] BYREF
  char v37; // [rsp+170h] [rbp+70h] BYREF
  char v38; // [rsp+178h] [rbp+78h] BYREF

  v36 = a2;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                          (__int64)a2,
                          a3) )
  {
    *(_DWORD *)v22 = 6;
    memset(&v22[4], 0, 32);
    *(_DWORD *)&v22[4] = 0;
    v23 = 0;
    *(_DWORD *)&v22[8] = 1;
    return COffScreenRenderTarget::RenderCursors(
             this,
             v36,
             (const struct MilRenderOptions *)v22,
             (const struct _D3DCOLORVALUE *)((char *)this + 140));
  }
  else
  {
    v5 = 0;
    v22[24] = 1;
    v6 = *((_DWORD *)this + 49) == 1;
    *(_QWORD *)v22 = &v37;
    *(_QWORD *)&v22[8] = &v36;
    *(_QWORD *)&v22[16] = &v38;
    v37 = 0;
    v38 = 0;
    if ( v6 )
    {
      v7 = (CVisualTree *)*((_QWORD *)this + 14);
      *(_QWORD *)v20 = CVisualTree::GetRootVisualTree(v7);
      v8 = *(struct CVisualTree **)v20;
      v21 = *((_QWORD *)v7 + 9);
      if ( *(CVisualTree **)v20 == v7 )
      {
        v9 = *((_QWORD *)this + 365);
        if ( v9 )
        {
          v10 = (CVisual *)*((_QWORD *)this + 365);
          do
          {
            VisualTreeNoRef = CVisual::GetVisualTreeNoRef(v10);
            if ( VisualTreeNoRef )
            {
              v8 = VisualTreeNoRef;
              *(_QWORD *)v20 = VisualTreeNoRef;
            }
            v10 = *(CVisual **)(v12 + 88);
          }
          while ( v10 );
          v21 = v9;
        }
      }
      if ( v8 != v7 )
      {
        for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 656); i = (unsigned int)(i + 1) )
        {
          v14 = *((_QWORD *)this + 325);
          v15 = *((_QWORD *)this + 3);
          *(_QWORD *)&v25 = this;
          v16 = *(_QWORD *)(v14 + 8 * i);
          v33 = 0;
          *((_QWORD *)&v25 + 1) = v20;
          v26 = &v38;
          v27 = &v21;
          v28 = &v32;
          v29 = &v36;
          v30 = &v24;
          v24 = v16;
          v31 = &v37;
          v17 = std::function_long___cdecl_CVisual___CVisualTree____::function_long___cdecl_CVisual___CVisualTree______lambda_9b54b8da5b6161260040d9a1d48b9ff5__0_(
                  (__int64)v34,
                  &v25);
          v18 = CComposition::ForEachCursorVisual(v15, v17);
          v19 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              512LL,
              (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\capturerendertarget.cpp",
              (const char *)(unsigned int)v18);
            gsl::final_action__lambda_a963e2fac1282037e8b8d37b07854811___::_final_action__lambda_a963e2fac1282037e8b8d37b07854811___((__int64)v22);
            return v19;
          }
        }
        v5 = v37;
      }
    }
    if ( v5 )
    {
      CDrawingContext::PopRenderOptionsInternal(v36, 1);
    }
    if ( v38 )
    {
      CDrawingContext::EndFrame(v36);
    }
    return 0LL;
  }
}
