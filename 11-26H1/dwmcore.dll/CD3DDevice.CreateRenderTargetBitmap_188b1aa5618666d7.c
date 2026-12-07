/*
 * XREFs of ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJPEAX_NW4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MPEAPEAVIRenderTargetBitmap@@@Z
 * Callers:
 *     ?OpenSharedSurfaceRenderTarget@CMagnifierRenderTarget@@AEAAJPEAXU_LUID@@PEAUHMONITOR__@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@W4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MPEAPEAVIRenderTargetBitmap@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OpenSharedTexture@CD3DDevice@@QEAAJPEAX_NPEAPEAUID3D11Texture2D@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  signed __int32 RenderTargetBitmap; // eax
  unsigned int v14; // [rsp+20h] [rbp-60h]
  struct ID3D11Texture2D *v15; // [rsp+40h] [rbp-40h] BYREF
  _OWORD v16[2]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+68h] [rbp-18h]
  int v18; // [rsp+70h] [rbp-10h]

  v15 = 0LL;
  *a8 = 0LL;
  if ( !*((_DWORD *)a1 + 281) )
  {
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v15);
    RenderTargetBitmap = CD3DDevice::OpenSharedTexture(a1, a2, 0, &v15);
    v11 = RenderTargetBitmap;
    if ( RenderTargetBitmap < 0 )
    {
      v14 = 1230;
    }
    else
    {
      v17 = 0LL;
      v18 = 0;
      memset(v16, 0, sizeof(v16));
      ((void (__fastcall *)(struct ID3D11Texture2D *, _OWORD *))v15->lpVtbl->GetDesc)(v15, v16);
      RenderTargetBitmap = CD3DDevice::CreateRenderTargetBitmap((__int64)a1, (__int64 *)v15, a4, a5, a6, a7, a8);
      v11 = RenderTargetBitmap;
      if ( RenderTargetBitmap >= 0 )
      {
        goto LABEL_8;
      }
      v14 = 1240;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803BCE80, 2u, RenderTargetBitmap, v14, 0LL);
    goto LABEL_8;
  }
  v11 = -2003304307;
  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803BCE80, 2u, 0x8898008D, 0x4CAu, 0LL);
LABEL_8:
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v15);
  return v11;
}
