/*
 * XREFs of ?Create@CResampleLayer@@SAJPEAVIDeviceTarget@@W4Enum@CompositionResampleMode@@AEBUD2D_POINTANDSIZE_L@@AEBUD2D_SIZE_F@@AEBV?$optional@M@std@@PEAPEAV1@@Z
 * Callers:
 *     ?PushResampleLayer@CDrawingContext@@AEAAJPEBVCVisual@@W4Enum@CompositionResampleMode@@AEBUD2D_POINTANDSIZE_L@@AEBUD2D_SIZE_F@@AEBV?$optional@M@std@@@Z
 * Callees:
 *     ??0CResampleLayer@@AEAA@W4Enum@CompositionResampleMode@@AEBUD2D_POINTANDSIZE_L@@1AEBUD2D_SIZE_F@@V?$optional@M@std@@PEAVIRenderTargetBitmap@@4@Z
 *     ?ComputeTotalScale@CResampleLayer@@SA?AUD2D_SIZE_F@@AEBU2@AEBV?$optional@M@std@@@Z
 *     ?CreateBitmap@CExternalLayer@@KAJAEBVCResourceTag@@AEBUD2D_POINTANDSIZE_L@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     floorf_0
 *     MIDL_user_allocate
 */

__int64 __fastcall CResampleLayer::Create(_QWORD *a1, int a2, __int64 a3, float *a4, __int64 *a5, __int64 *a6)
{
  CDxHandleBitmapRealization *v8; // rbx
  int v10; // eax
  float v11; // xmm0_4
  int v12; // edi
  int v13; // eax
  CDeviceTextureTarget *v14; // rax
  signed __int32 Bitmap; // eax
  struct IRenderTargetBitmap *v16; // rdi
  unsigned int v17; // esi
  unsigned int v18; // r8d
  CDeviceTextureTarget *v19; // rax
  signed __int32 v20; // eax
  void *v21; // rax
  __int64 v22; // rax
  CDxHandleBitmapRealization *v24; // [rsp+40h] [rbp-59h] BYREF
  const char *v25; // [rsp+48h] [rbp-51h] BYREF
  int v26; // [rsp+50h] [rbp-49h]
  CDxHandleBitmapRealization *v27; // [rsp+58h] [rbp-41h] BYREF
  _DWORD v28[4]; // [rsp+60h] [rbp-39h] BYREF
  __int64 *v29; // [rsp+70h] [rbp-29h]
  float *v30; // [rsp+78h] [rbp-21h]
  _BYTE v31[24]; // [rsp+80h] [rbp-19h] BYREF
  _DWORD v32[4]; // [rsp+98h] [rbp-1h] BYREF

  v29 = a5;
  v30 = a4;
  v8 = 0LL;
  v27 = 0LL;
  v24 = 0LL;
  v25 = (const char *)CResampleLayer::ComputeTotalScale((__int64 *)a4, (__int64)a5, a3);
  *a6 = 0LL;
  (*(void (__fastcall **)(_QWORD *, _DWORD *))(a1[1] + 24LL))(a1 + 1, v32);
  v10 = v32[0];
  v11 = (float)*(int *)(a3 + 8);
  if ( CCommonRegistryData::m_fResampleInLinearSpace )
  {
    v10 = 91;
  }
  v32[1] = 1;
  v32[0] = v10;
  v28[0] = *(_DWORD *)a3;
  v28[1] = *(_DWORD *)(a3 + 4);
  v12 = (int)floorf_0((float)(v11 / *(float *)&v25) + 0.5);
  v13 = (int)floorf_0((float)((float)*(int *)(a3 + 12) / *((float *)&v25 + 1)) + 0.5);
  if ( v12 < 1 )
  {
    v12 = 1;
  }
  v28[2] = v12;
  if ( v13 < 1 )
  {
    v13 = 1;
  }
  v28[3] = v13;
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset(&v27);
  v14 = (CDeviceTextureTarget *)(*(__int64 (__fastcall **)(_QWORD *, _BYTE *))(*a1 + 120LL))(a1, v31);
  v26 = 40;
  v25 = "DWM Scratch Rendertarget (ResampleLayer)";
  Bitmap = CExternalLayer::CreateBitmap((__int64)&v25, v28, (struct PixelFormatInfo *)v32, v14, 2, (__int64 *)&v27);
  v16 = v27;
  v17 = Bitmap;
  if ( Bitmap < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Bitmap, 0xBAu, 0LL);
    goto LABEL_20;
  }
  v18 = a2;
  if ( CCommonRegistryData::m_dwResampleModeOverride )
  {
    v18 = CCommonRegistryData::m_dwResampleModeOverride;
  }
  if ( v18 == 2 )
  {
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset(&v24);
    v19 = (CDeviceTextureTarget *)(*(__int64 (__fastcall **)(_QWORD *, _BYTE *))(*a1 + 120LL))(a1, v31);
    v26 = 47;
    v25 = "DWM Scratch Rendertarget (ResampleLayer pass 2)";
    v20 = CExternalLayer::CreateBitmap((__int64)&v25, v28, (struct PixelFormatInfo *)v32, v19, 2, (__int64 *)&v24);
    v17 = v20;
    if ( v20 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0xCAu, 0LL);
      v8 = v24;
      goto LABEL_20;
    }
    v8 = v24;
  }
  v21 = MIDL_user_allocate(0xA8uLL);
  if ( !v21 )
  {
    *a6 = 0LL;
    goto LABEL_18;
  }
  v22 = CResampleLayer::CResampleLayer(
          (__int64)v21,
          a2,
          (_OWORD *)a3,
          (const struct D2D_POINTANDSIZE_L *)v28,
          v30,
          *v29,
          v16,
          (__int64)v8);
  *a6 = v22;
  if ( !v22 )
  {
LABEL_18:
    v17 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0xD5u, 0LL);
  }
LABEL_20:
  if ( v8 )
  {
    (*(void (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v16 )
  {
    (*(void (__fastcall **)(struct IRenderTargetBitmap *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return v17;
}
