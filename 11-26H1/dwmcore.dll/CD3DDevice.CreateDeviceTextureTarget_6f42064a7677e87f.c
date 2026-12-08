/*
 * XREFs of ?CreateDeviceTextureTarget@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@W4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@M_NPEAPEAVIDeviceTextureTarget@@@Z
 * Callers:
 *     ?CreateBackBuffer@CLegacySwapChain@@IEAAJPEAUID3D11Texture2D@@@Z
 *     ?CreateStereoRenderTargetBitmap@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@W4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MPEAPEAVIStereoRenderTargetBitmap@@@Z
 *     ?CreateSwapChainBuffer@CDDisplayManager@@QEAAJPEAVCD3DDevice@@AEBUD2D_SIZE_U@@IW4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MAEBUDDisplayTargetResources@@PEAUIDisplayPrimaryDescription@Core@Display@Devices@Windows@@PEAPEAVCDDisplaySwapChainBuffer@@@Z
 *     ?EnsureRenderTarget@CDxHandleAdvancedDirectFlipBitmapRealization@@IEAAJXZ
 *     ?Initialize@CDDASwapChain@@IEAAJPEAVCD3DDevice@@@Z
 *     ?ResetBackBuffer@CCompSwapChain@@IEAAJXZ
 * Callees:
 *     ?Create@CDeviceTextureTarget@@SAJPEAVCD2DResourceManager@@PEAUID3D11Texture2D@@AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@M_NPEAPEAVIDeviceTextureTarget@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD3DDevice::CreateDeviceTextureTarget(
        __int64 a1,
        struct ID3D11Texture2D *a2,
        unsigned int a3,
        int a4,
        int a5,
        int a6,
        char a7,
        unsigned __int64 *a8)
{
  unsigned int v12; // ebx
  DWORD v13; // r9d
  int v14; // eax
  __int64 v15; // rcx
  int v16; // eax
  unsigned int v18; // [rsp+20h] [rbp-89h]
  __int128 v19; // [rsp+58h] [rbp-51h] BYREF
  int v20; // [rsp+68h] [rbp-41h]
  __int64 v21; // [rsp+6Ch] [rbp-3Dh]
  int v22; // [rsp+74h] [rbp-35h]
  __int128 v23; // [rsp+78h] [rbp-31h] BYREF
  __int128 v24; // [rsp+88h] [rbp-21h]
  __int64 v25; // [rsp+98h] [rbp-11h]
  int v26; // [rsp+A0h] [rbp-9h]

  v25 = 0LL;
  v26 = 0;
  v21 = 0LL;
  *a8 = 0LL;
  v22 = 0;
  v23 = 0LL;
  v24 = 0LL;
  if ( *(_DWORD *)(a1 + 1124) )
  {
    v12 = -2003304307;
    v18 = 1324;
LABEL_3:
    v13 = v12;
LABEL_10:
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803758B8, 2u, v13, v18, 0LL);
    return v12;
  }
  ((void (__fastcall *)(struct ID3D11Texture2D *, __int128 *))a2->lpVtbl->GetDesc)(a2, &v23);
  if ( (v25 & 0x20) == 0 )
  {
    v12 = -2147024809;
    v18 = 1329;
    goto LABEL_3;
  }
  *(_QWORD *)&v19 = __PAIR64__(a3, v24);
  v14 = 1;
  *((_QWORD *)&v19 + 1) = 0x42C0000042C00000LL;
  if ( (v25 & 8) == 0 )
  {
    v14 = 3;
  }
  v15 = *(_QWORD *)(a1 + 184);
  v20 = v14;
  v16 = CDeviceTextureTarget::Create(v15, (__int64)a2, (__int64)&v23, &v19, a4, a5, a6, a7, a8);
  v12 = v16;
  if ( v16 < 0 )
  {
    v13 = v16;
    v18 = 1351;
    goto LABEL_10;
  }
  return v12;
}
