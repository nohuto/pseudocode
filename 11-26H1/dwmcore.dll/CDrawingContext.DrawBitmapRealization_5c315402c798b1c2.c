/*
 * XREFs of ?DrawBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVMILMatrix3x2@@M@Z
 * Callers:
 *     ?DrawBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@1M@Z
 *     ?RenderContent@CCursorVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderEffect@CTreeEffectLayer@@AEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUD2D_SIZE_F@@@Z
 *     ?RenderMask@CTreeEffectLayer@@AEAAJAEBUD2D_SIZE_F@@PEAVCDrawingContext@@PEAVIRenderTargetBitmap@@@Z
 * Callees:
 *     ??0CRectanglesShape@@QEAA@AEBUD2D_RECT_F@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??4?$com_ptr_t@VCDeviceTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDeviceTexture@@@Z
 *     ?FillRectanglesWithDrawListBitmap@CDrawingContext@@AEAAJAEBVCDrawListBitmap@@AEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBVMILMatrix3x2@@PEAVCDrawListEntryBuilder@@@Z
 *     ?PopAlpha@CDrawingContext@@AEAAX_N@Z
 *     ?Push@?$CWatermarkStack@M$0EA@$01$09@@QEAAJAEBM@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     gsl::final_action__CDrawingContext::DrawBitmapRealization_::_2_::_lambda_1___::_final_action__CDrawingContext::DrawBitmapRealization_::_2_::_lambda_1___
 */

__int64 __fastcall CDrawingContext::DrawBitmapRealization(
        CDrawingContext *this,
        __int64 a2,
        const struct D2D_RECT_F *a3,
        __int64 a4,
        int a5)
{
  _QWORD *v9; // rcx
  int v10; // eax
  float v11; // xmm0_4
  int v12; // eax
  unsigned int v13; // ebx
  float v15; // [rsp+30h] [rbp-51h] BYREF
  __int128 v16; // [rsp+38h] [rbp-49h] BYREF
  char v17; // [rsp+48h] [rbp-39h]
  __int128 v18; // [rsp+50h] [rbp-31h] BYREF
  CDrawingContext *v19; // [rsp+60h] [rbp-21h] BYREF
  char v20; // [rsp+68h] [rbp-19h]
  _BYTE v21[64]; // [rsp+70h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  CRectanglesShape::CRectanglesShape((CRectanglesShape *)v21, a3);
  v9 = (_QWORD *)((char *)this + 3152);
  v10 = *((_DWORD *)this + 790);
  if ( v10 )
  {
    v11 = *(float *)(*v9 + 4LL * (unsigned int)(v10 - 1));
  }
  else
  {
    v11 = FLOAT_1_0;
  }
  v15 = v11 * *(float *)&a5;
  CWatermarkStack<float,64,2,10>::Push((__int64)v9, &v15);
  v19 = this;
  v20 = 1;
  v17 = 0;
  v16 = 0LL;
  wil::com_ptr_t<CDeviceTexture,wil::err_returncode_policy>::operator=((__int64 *)&v16 + 1, a2);
  *(_QWORD *)&v18 = 1LL;
  *((_QWORD *)&v18 + 1) = a3;
  if ( !a3 )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  v12 = CDrawingContext::FillRectanglesWithDrawListBitmap(this, (__int64 *)&v16, &v18, a4, 0LL);
  v13 = v12;
  if ( v12 >= 0 )
  {
    CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v16);
    gsl::final_action__CDrawingContext::DrawBitmapRealization_::_2_::_lambda_1___::_final_action__CDrawingContext::DrawBitmapRealization_::_2_::_lambda_1___((__int64)&v19);
    CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v21);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2258LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
      (const char *)(unsigned int)v12);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v16 + 1);
    wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>((__int64 *)&v16);
    CDrawingContext::PopAlpha(this, 0);
    CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v21);
    return v13;
  }
}
