/*
 * XREFs of ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@W4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MPEAPEAVIRenderTargetBitmap@@@Z
 * Callers:
 *     ?CreateLegacyRemotingSwapChain@CD3DDevice@@QEAAJPEAUIDXGIOutputDWM@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@PEAPEAVILegacyRemotingSwapChain@@@Z
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJPEAX_NW4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MPEAPEAVIRenderTargetBitmap@@@Z
 *     ?CreateRenderTargetForAcquiredBuffer@CIndirectSwapchainRenderTarget@@AEAAJXZ
 *     ?CreateRenderTargetForFrameBuffer@CCaptureRenderTarget@@IEAAJXZ
 *     ?EnsureRenderBuffers@CHolographicInteropTexture@@QEAAJPEAVCD3DDevice@@W4DXGI_FORMAT@@@Z
 *     ?EnsureRenderTargets@CVisualCapture@@MEAAJXZ
 * Callees:
 *     ?Create@CDeviceTextureTarget@@SAJPEAVCD2DResourceManager@@PEAUID3D11Texture2D@@AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@M_NPEAPEAVIDeviceTextureTarget@@@Z
 *     ?Create@CRenderTargetBitmap@@SAJPEAVIDeviceTextureTarget@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TranslateDXGIorD3DErrorInContext@CD3DDevice@@QEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD3DDevice::CreateRenderTargetBitmap(
        __int64 a1,
        struct ID3D11Texture2D *a2,
        unsigned int a3,
        int a4,
        int a5,
        int a6,
        struct IRenderTargetBitmap **a7)
{
  struct IDeviceTextureTarget *v9; // rbx
  struct ID3D11Texture2DVtbl *lpVtbl; // rax
  void (__stdcall *GetDesc)(ID3D11Texture2D *, D3D11_TEXTURE2D_DESC *); // rax
  int v14; // edi
  unsigned int v15; // edi
  int v17; // eax
  __int64 v18; // rcx
  signed __int32 v19; // eax
  signed __int32 v20; // eax
  struct IDeviceTextureTarget *v21[2]; // [rsp+50h] [rbp-61h] BYREF
  __int128 v22; // [rsp+60h] [rbp-51h] BYREF
  int v23; // [rsp+70h] [rbp-41h]
  __int64 v24; // [rsp+74h] [rbp-3Dh]
  int v25; // [rsp+7Ch] [rbp-35h]
  __int128 v26; // [rsp+80h] [rbp-31h] BYREF
  __int128 v27; // [rsp+90h] [rbp-21h]
  __int64 v28; // [rsp+A0h] [rbp-11h]
  int v29; // [rsp+A8h] [rbp-9h]

  v24 = 0LL;
  v25 = 0;
  v28 = 0LL;
  *a7 = 0LL;
  v9 = 0LL;
  v29 = 0;
  lpVtbl = a2->lpVtbl;
  v21[0] = 0LL;
  v26 = 0LL;
  GetDesc = lpVtbl->GetDesc;
  v27 = 0LL;
  ((void (__fastcall *)(struct ID3D11Texture2D *, __int128 *))GetDesc)(a2, &v26);
  if ( (v28 & 0x20) != 0 )
  {
    v21[1] = (struct IDeviceTextureTarget *)__PAIR64__(a3, v27);
    *(_QWORD *)&v22 = __PAIR64__(a3, v27);
    v17 = 1;
    *((_QWORD *)&v22 + 1) = 0x42C0000042C00000LL;
    if ( (v28 & 8) == 0 )
    {
      v17 = 3;
    }
    v18 = *(_QWORD *)(a1 + 184);
    v23 = v17;
    v19 = CDeviceTextureTarget::Create(v18, (__int64)a2, (__int64)&v26, &v22, a4, a5, a6, 0, (__int64 *)v21);
    v14 = v19;
    if ( v19 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344E30, 2u, v19, 0x45Bu, 0LL);
      v9 = v21[0];
    }
    else
    {
      v9 = v21[0];
      v20 = CRenderTargetBitmap::Create(v21[0], a7);
      v14 = v20;
      if ( v20 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344E30, 2u, v20, 0x45Fu, 0LL);
      }
    }
  }
  else
  {
    v14 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344E30, 2u, 0x80070057, 0x444u, 0LL);
  }
  v15 = CD3DDevice::TranslateDXGIorD3DErrorInContext(a1, v14, 0);
  if ( v9 )
  {
    (*(void (__fastcall **)(struct IDeviceTextureTarget *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v15;
}
