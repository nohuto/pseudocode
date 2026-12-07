/*
 * XREFs of ?Create@CRenderTargetBitmap@@SAJPEAVIDeviceTextureTarget@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callers:
 *     ?Create@CStereoRenderTargetBitmap@@SAJPEAVIDeviceTextureTarget@@PEAPEAVIStereoRenderTargetBitmap@@@Z
 *     ?CreateBitmap@CExternalLayer@@KAJAEBVCResourceTag@@AEBUD2D_POINTANDSIZE_L@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@W4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MPEAPEAVIRenderTargetBitmap@@@Z
 * Callees:
 *     ??0CRenderTargetBitmap@@IEAA@_N@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Initialize@CRenderTargetBitmap@@IEAAXPEAVIDeviceTextureTarget@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

__int64 __fastcall CRenderTargetBitmap::Create(struct IDeviceTextureTarget *a1, struct IRenderTargetBitmap **a2)
{
  unsigned int v3; // edi
  CRenderTargetBitmap *v5; // rax
  CRenderTargetBitmap *v6; // rax
  CRenderTargetBitmap *v7; // rbx
  __int64 (__fastcall *v8)(CMILRefCountImpl *); // rax

  v3 = 0;
  *a2 = 0LL;
  v5 = (CRenderTargetBitmap *)MIDL_user_allocate(0x88uLL);
  if ( v5 && (v6 = CRenderTargetBitmap::CRenderTargetBitmap(v5), (v7 = v6) != 0LL) )
  {
    v8 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v6 + 8LL);
    if ( v8 == CMILRefCountImpl::AddReference )
    {
      CMILRefCountImpl::AddReference(v7);
    }
    else
    {
      v8(v7);
    }
    CRenderTargetBitmap::Initialize(v7, a1);
    *a2 = (CRenderTargetBitmap *)((char *)v7 + 80);
  }
  else
  {
    v3 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x16u, 0LL);
  }
  return v3;
}
