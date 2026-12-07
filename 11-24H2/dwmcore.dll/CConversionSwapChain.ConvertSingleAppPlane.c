/*
 * XREFs of ?ConvertSingleAppPlane@CConversionSwapChain@@IEAAJAEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@@Z
 * Callers:
 *     ?PresentMPO@CConversionSwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?ConvertSingleResource@CConversionSwapChain@@IEAAJPEAUID3D11ShaderResourceView@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@W4DXGI_MODE_ROTATION@@33@Z
 *     ?GetAppOverlayShaderResourceView@CConversionSwapChain@@IEAAJPEAVIOverlayPlaneResource@@PEAUD2D_SIZE_U@@PEAW4DXGI_FORMAT@@PEAPEAUID3D11ShaderResourceView@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CConversionSwapChain::ConvertSingleAppPlane(
        CD3DDevice **this,
        const struct DWM_PRESENT_MULTIPLANE_OVERLAY *a2)
{
  unsigned __int32 v2; // ebx
  enum DXGI_FORMAT v5; // eax
  __int128 *v6; // r14
  __int128 v7; // xmm0
  signed __int32 AppOverlayShaderResourceView; // eax
  __int128 v9; // xmm1
  signed __int32 v10; // eax
  void *v12; // [rsp+28h] [rbp-21h]
  struct ID3D11ShaderResourceView *v13; // [rsp+40h] [rbp-9h] BYREF
  struct D2D_SIZE_U v14; // [rsp+48h] [rbp-1h] BYREF
  __int64 v15[2]; // [rsp+50h] [rbp+7h] BYREF
  __int64 v16[2]; // [rsp+60h] [rbp+17h] BYREF
  enum DXGI_FORMAT v17[4]; // [rsp+70h] [rbp+27h] BYREF

  v2 = 0;
  if ( *((_BYTE *)this + 904) )
  {
    v5 = *((_DWORD *)a2 + 23);
    v6 = (__int128 *)(this + 111);
    v7 = *(_OWORD *)((char *)a2 + 52);
    v13 = 0LL;
    v17[0] = DXGI_FORMAT_UNKNOWN;
    v14 = 0LL;
    *(_OWORD *)(this + 111) = v7;
    v17[1] = DXGI_FORMAT_R32G32B32A32_UINT;
    v17[2] = v5;
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v13);
    AppOverlayShaderResourceView = CConversionSwapChain::GetAppOverlayShaderResourceView(
                                     this,
                                     *((struct IOverlayPlaneResource **)a2 + 1),
                                     &v14,
                                     v17,
                                     &v13);
    v2 = AppOverlayShaderResourceView;
    if ( AppOverlayShaderResourceView < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, AppOverlayShaderResourceView, 0x2B0u, 0LL);
    }
    else
    {
      v9 = *(_OWORD *)((char *)a2 + 20);
      LODWORD(v12) = *((_DWORD *)a2 + 17);
      *(_OWORD *)v15 = *(_OWORD *)((char *)a2 + 36);
      *(_OWORD *)v16 = v9;
      v10 = CConversionSwapChain::ConvertSingleResource(
              (__int64)this,
              (__int64)v13,
              (int *)&v14,
              (struct D2D_POINT_2F)v17,
              (unsigned int *)v16,
              v12,
              (__int64)v15,
              v6);
      v2 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x2B8u, 0LL);
      }
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v13);
  }
  return v2;
}
