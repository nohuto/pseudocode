/*
 * XREFs of ?ProduceRealization@CShapeBitmapProducer@@UEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?RenderIntermediate@CShapeTree@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@1AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CShapeBitmapProducer::ProduceRealization(
        CShapeBitmapProducer *this,
        struct CDrawingContext *a2,
        struct CCachedImageProducer::CCachedRealization **a3)
{
  __int64 v3; // rbx
  __m128 *v5; // rsi
  int v8; // eax
  unsigned int v9; // ebx
  struct CCachedImageProducer::CCachedRealization *v10; // rax
  __int64 v12; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF
  __int64 *v15; // [rsp+88h] [rbp+20h] BYREF

  v3 = *((_QWORD *)this + 3);
  v5 = (__m128 *)*((_QWORD *)this + 9);
  v14 = 0LL;
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&v14);
  *(float *)&v15 = (float)(int)v3;
  *((float *)&v15 + 1) = (float)SHIDWORD(v3);
  v8 = CShapeTree::RenderIntermediate(
         v5,
         a2,
         (struct D2D_SIZE_F *)this + 10,
         (unsigned int *)&v15,
         (float *)this + 22,
         (float *)this + 26,
         4,
         &v14,
         v3,
         v12);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = (struct CCachedImageProducer::CCachedRealization *)operator new(8uLL);
    if ( v10 )
    {
      *(_QWORD *)v10 = v14;
      v14 = 0LL;
    }
    v15 = 0LL;
    *a3 = v10;
    std::unique_ptr<CCachedImageProducer::CCachedRealization>::~unique_ptr<CCachedImageProducer::CCachedRealization>(&v15);
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      438LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\shapetree.cpp",
      (const char *)(unsigned int)v8);
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v14);
  return v9;
}
