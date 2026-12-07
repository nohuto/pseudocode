/*
 * XREFs of ?Create@CResampleLayer@@SAJPEAVIDeviceTarget@@W4Enum@CompositionResampleMode@@AEBUD2D_POINTANDSIZE_L@@AEBUD2D_SIZE_F@@AEBV?$optional@M@std@@PEAPEAV1@@Z
 * Callers:
 *     ?PushEffects@CDrawingContext@@QEAAJAEAUNodeEffects@1@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCFilterEffect@@11PEA_N@Z
 *     ?PushResampleLayer@CDrawingContext@@AEAAJPEBVCVisual@@W4Enum@CompositionResampleMode@@AEBUD2D_POINTANDSIZE_L@@AEBUD2D_SIZE_F@@AEBV?$optional@M@std@@@Z
 * Callees:
 *     ??0CResampleLayer@@AEAA@W4Enum@CompositionResampleMode@@AEBUD2D_POINTANDSIZE_L@@1AEBUD2D_SIZE_F@@V?$optional@M@std@@PEAVIRenderTargetBitmap@@4@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?ComputeTotalScale@CResampleLayer@@SA?AUD2D_SIZE_F@@AEBU2@AEBV?$optional@M@std@@@Z
 *     ?CreateBitmap@CExternalLayer@@KAJAEBVCResourceTag@@AEBUD2D_POINTANDSIZE_L@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     floorf_0
 *     MIDL_user_allocate
 */

__int64 __fastcall CResampleLayer::Create(_QWORD *a1, int a2, __int64 a3, __int64 *a4, __int64 *a5, __int64 *a6)
{
  __int64 v8; // rbx
  int v11; // eax
  float v12; // xmm0_4
  int v13; // edi
  int v14; // eax
  struct RenderTargetInfo *v15; // rax
  signed __int32 Bitmap; // eax
  unsigned int v17; // edi
  unsigned int v18; // r8d
  struct RenderTargetInfo *v19; // rax
  void *v20; // rax
  __int64 v21; // rax
  unsigned int v23; // [rsp+20h] [rbp-79h]
  __int64 v24; // [rsp+40h] [rbp-59h] BYREF
  struct IRenderTargetBitmap *v25; // [rsp+48h] [rbp-51h] BYREF
  const char *v26; // [rsp+50h] [rbp-49h] BYREF
  int v27; // [rsp+58h] [rbp-41h]
  UINT32 v28[4]; // [rsp+60h] [rbp-39h] BYREF
  __int64 *v29; // [rsp+70h] [rbp-29h]
  _BYTE v30[24]; // [rsp+78h] [rbp-21h] BYREF
  _DWORD v31[4]; // [rsp+90h] [rbp-9h] BYREF

  v29 = a5;
  v8 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  v26 = (const char *)CResampleLayer::ComputeTotalScale(a4, (__int64)a5);
  *a6 = 0LL;
  (*(void (__fastcall **)(_QWORD *, _DWORD *))(a1[1] + 24LL))(a1 + 1, v31);
  v11 = v31[0];
  v12 = (float)*(int *)(a3 + 8);
  if ( CCommonRegistryData::m_fResampleInLinearSpace )
  {
    v11 = 91;
  }
  v31[1] = 1;
  v31[0] = v11;
  v28[0] = *(_DWORD *)a3;
  v28[1] = *(_DWORD *)(a3 + 4);
  v13 = (int)floorf_0((float)(v12 / *(float *)&v26) + 0.5);
  v14 = (int)floorf_0((float)((float)*(int *)(a3 + 12) / *((float *)&v26 + 1)) + 0.5);
  if ( v13 < 1 )
  {
    v13 = 1;
  }
  v28[2] = v13;
  if ( v14 < 1 )
  {
    v14 = 1;
  }
  v28[3] = v14;
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v25);
  v15 = (struct RenderTargetInfo *)(*(__int64 (__fastcall **)(_QWORD *, _BYTE *))(*a1 + 120LL))(a1, v30);
  v27 = 40;
  v26 = "DWM Scratch Rendertarget (ResampleLayer)";
  Bitmap = CExternalLayer::CreateBitmap(
             (struct CResourceTag *)&v26,
             v28,
             (struct PixelFormatInfo *)v31,
             v15,
             2,
             (__int64 *)&v25);
  v17 = Bitmap;
  if ( Bitmap < 0 )
  {
    v23 = 186;
    goto LABEL_20;
  }
  v18 = a2;
  if ( CCommonRegistryData::m_dwResampleModeOverride )
  {
    v18 = CCommonRegistryData::m_dwResampleModeOverride;
  }
  if ( v18 == 2 )
  {
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&v24);
    v19 = (struct RenderTargetInfo *)(*(__int64 (__fastcall **)(_QWORD *, _BYTE *))(*a1 + 120LL))(a1, v30);
    v27 = 47;
    v26 = "DWM Scratch Rendertarget (ResampleLayer pass 2)";
    Bitmap = CExternalLayer::CreateBitmap((struct CResourceTag *)&v26, v28, (struct PixelFormatInfo *)v31, v19, 2, &v24);
    v17 = Bitmap;
    if ( Bitmap < 0 )
    {
      v23 = 202;
LABEL_20:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Bitmap, v23, 0LL);
      goto LABEL_21;
    }
    v8 = v24;
  }
  v20 = MIDL_user_allocate(0xA8uLL);
  if ( !v20 )
  {
    *a6 = 0LL;
LABEL_18:
    v17 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0xD5u, 0LL);
    goto LABEL_21;
  }
  v21 = CResampleLayer::CResampleLayer(
          (__int64)v20,
          a2,
          (_OWORD *)a3,
          (const struct D2D_POINTANDSIZE_L *)v28,
          (float *)a4,
          *v29,
          v25,
          v8);
  *a6 = v21;
  if ( !v21 )
  {
    goto LABEL_18;
  }
LABEL_21:
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v24);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v25);
  return v17;
}
