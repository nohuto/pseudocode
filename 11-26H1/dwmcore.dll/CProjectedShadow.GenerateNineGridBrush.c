/*
 * XREFs of ?GenerateNineGridBrush@CProjectedShadow@@AEAAJPEAVCDrawingContext@@PEAVIBitmapResource@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAVCNineGridBrush@@@Z
 * Callers:
 *     ?GenerateApproxBlur@CProjectedShadow@@AEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??0CNineGridBrush@@QEAA@PEAVCComposition@@_N@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDDARenderTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCDeviceTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDeviceTexture@@@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?GenerateSurfaceBrush@CProjectedShadow@@AEAAJPEAVCDrawingContext@@PEAVIBitmapResource@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAVCSurfaceBrush@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetInsets@CNineGridBrush@@QEAAXMMMM@Z
 *     ?SetSource@CNineGridBrush@@QEAAJPEAVCBrush@@@Z
 */

__int64 __fastcall CProjectedShadow::GenerateNineGridBrush(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        struct CResource ***a5)
{
  struct CResource ***v5; // r14
  CNineGridBrush *v9; // rax
  __int64 v10; // rdx
  struct CResource **v11; // rdi
  unsigned int v12; // ebx
  signed __int32 SurfaceBrush; // eax
  float v14; // xmm2_4
  float v15; // xmm1_4
  struct CBrush *v17[5]; // [rsp+30h] [rbp-28h] BYREF
  CNineGridBrush *v18; // [rsp+68h] [rbp+10h] BYREF

  v5 = a5;
  v18 = 0LL;
  v17[0] = 0LL;
  *a5 = 0LL;
  v9 = (CNineGridBrush *)DefaultHeap::AllocClear(0xB8uLL);
  if ( v9 )
  {
    v9 = CNineGridBrush::CNineGridBrush(v9, *(struct CComposition **)(a1 + 24), 1);
  }
  wil::com_ptr_t<CDeviceTexture,wil::err_returncode_policy>::operator=((__int64 *)&v18, (__int64)v9);
  v11 = (struct CResource **)v18;
  if ( v18 )
  {
    SurfaceBrush = CProjectedShadow::GenerateSurfaceBrush(a1, v10, a3, (_OWORD *)a4, (struct IBitmapRealization *)v17);
    v12 = SurfaceBrush;
    if ( SurfaceBrush < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, SurfaceBrush, 0x454u, 0LL);
    }
    else
    {
      CNineGridBrush::SetSource(v11, v17[0]);
      v14 = (float)(*(float *)(a4 + 12) - *(float *)(a4 + 4)) * 0.5;
      v15 = (float)(*(float *)(a4 + 8) - *(float *)a4) * 0.5;
      CNineGridBrush::SetInsets((CNineGridBrush *)v11, v15, v14, 80.0 / v15, 80.0 / v14);
      v18 = 0LL;
      *v5 = v11;
    }
  }
  else
  {
    v12 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x44Fu, 0LL);
  }
  wil::com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>::~com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>(v17);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v18);
  return v12;
}
