/*
 * XREFs of ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJPEAX_NW4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MPEAPEAVIRenderTargetBitmap@@@Z
 * Callers:
 *     ?OpenSharedSurfaceRenderTarget@CMagnifierRenderTarget@@AEAAJPEAXU_LUID@@PEAUHMONITOR__@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@W4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MPEAPEAVIRenderTargetBitmap@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OpenSharedTexture@CD3DDevice@@QEAAJPEAUD3D11_TEXTURE2D_DESC@@PEAUD3D11_SUBRESOURCE_DATA@@PEAX_NPEAPEAUID3D11Texture2D@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CD3DDevice::CreateRenderTargetBitmap(
        CD3DDevice *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        struct IRenderTargetBitmap **a8)
{
  unsigned int v11; // ebx
  struct D3D11_SUBRESOURCE_DATA *v12; // r8
  signed __int32 RenderTargetBitmap; // eax
  unsigned int v15; // [rsp+20h] [rbp-78h]
  struct ID3D11Texture2D *v16; // [rsp+40h] [rbp-58h] BYREF
  struct D3D11_TEXTURE2D_DESC v17; // [rsp+48h] [rbp-50h] BYREF

  v16 = 0LL;
  *a8 = 0LL;
  if ( !*((_DWORD *)a1 + 278) )
  {
    memset(&v17, 0, sizeof(v17));
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v16);
    RenderTargetBitmap = CD3DDevice::OpenSharedTexture(a1, &v17, v12, a2, 0, &v16);
    v11 = RenderTargetBitmap;
    if ( RenderTargetBitmap < 0 )
    {
      v15 = 1155;
    }
    else
    {
      RenderTargetBitmap = CD3DDevice::CreateRenderTargetBitmap((__int64)a1, (__int64 *)v16, a4, a5, a6, a7, a8);
      v11 = RenderTargetBitmap;
      if ( RenderTargetBitmap >= 0 )
      {
        goto LABEL_8;
      }
      v15 = 1162;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342840, 2u, RenderTargetBitmap, v15, 0LL);
    goto LABEL_8;
  }
  v11 = -2003304307;
  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342840, 2u, 0x8898008D, 0x47Bu, 0LL);
LABEL_8:
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v16);
  return v11;
}
