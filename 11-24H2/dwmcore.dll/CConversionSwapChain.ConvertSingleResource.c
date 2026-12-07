/*
 * XREFs of ?ConvertSingleResource@CConversionSwapChain@@IEAAJPEAUID3D11ShaderResourceView@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@W4DXGI_MODE_ROTATION@@33@Z
 * Callers:
 *     ?ConvertDesktopAndAppPlanes@CConversionSwapChain@@IEAAJAEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@0@Z
 *     ?ConvertSingleAppPlane@CConversionSwapChain@@IEAAJAEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@@Z
 *     ?ConvertSingleDesktopPlane@CConversionSwapChain@@IEAAJXZ
 * Callees:
 *     ?HDRConvert@CD3DDevice@@QEAAJPEAUID3D11ShaderResourceView@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@W4DXGI_MODE_ROTATION@@3PEAUID3D11RenderTargetView@@1W4DXGI_COLOR_SPACE_TYPE@@M_NPEAUtagRECT@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CConversionSwapChain::ConvertSingleResource(
        __int64 a1,
        __int64 a2,
        int *a3,
        struct D2D_POINT_2F a4,
        unsigned int *a5,
        void *a6,
        __int64 a7,
        __int128 *a8)
{
  __int64 v12; // rbp
  __int64 v13; // rcx
  char v14; // bl
  float v15; // xmm6_4
  enum DXGI_COLOR_SPACE_TYPE v16; // edi
  __int64 v17; // rax
  signed __int32 v18; // eax
  unsigned __int32 v19; // ebx
  __int128 v21; // [rsp+70h] [rbp-48h] BYREF
  int v22; // [rsp+C0h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 296) + 88LL))(*(_QWORD *)(a1 + 296), &v22);
  v12 = *(_QWORD *)(a1 + 64);
  v13 = *(_QWORD *)(a1 + 296) + 16LL;
  v14 = *(_BYTE *)(a1 + 124);
  v15 = *(float *)(a1 + 120);
  v16 = *(_DWORD *)(a1 + 100);
  v21 = *a8;
  v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 176LL))(v13);
  v18 = CD3DDevice::HDRConvert(v12, a2, a3, a4, a5, (unsigned int)a6, a7, v17, &v22, v16, v15, v14, &v21);
  v19 = v18;
  if ( v18 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x369u, 0LL);
  }
  return v19;
}
