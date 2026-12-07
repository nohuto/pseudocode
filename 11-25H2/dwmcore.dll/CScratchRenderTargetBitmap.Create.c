/*
 * XREFs of ?Create@CScratchRenderTargetBitmap@@KAJPEAVIDeviceTextureTarget@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateScratchRenderTargetBitmap@CD3DDevice@@IEAAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@PEAPEAVCScratchRenderTargetBitmap@@@Z
 * Callees:
 *     ??0CScratchRenderTargetBitmap@@IEAA@XZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Initialize@CRenderTargetBitmap@@IEAAXPEAVIDeviceTextureTarget@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     MIDL_user_allocate
 */

__int64 __fastcall CScratchRenderTargetBitmap::Create(
        struct IDeviceTextureTarget *a1,
        struct CScratchRenderTargetBitmap **a2)
{
  unsigned int v3; // edi
  CScratchRenderTargetBitmap *v5; // rax
  CScratchRenderTargetBitmap *v6; // rax
  CRenderTargetBitmap *v7; // rbx

  v3 = 0;
  *a2 = 0LL;
  v5 = (CScratchRenderTargetBitmap *)MIDL_user_allocate(0x98uLL);
  if ( v5 && (v6 = CScratchRenderTargetBitmap::CScratchRenderTargetBitmap(v5), (v7 = v6) != 0LL) )
  {
    CMILRefCountImpl::AddReference((CScratchRenderTargetBitmap *)((char *)v6 + 8));
    CRenderTargetBitmap::Initialize(v7, a1);
    *a2 = v7;
  }
  else
  {
    v3 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x14u, 0LL);
  }
  return v3;
}
