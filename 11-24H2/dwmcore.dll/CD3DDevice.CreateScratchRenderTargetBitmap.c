/*
 * XREFs of ?CreateScratchRenderTargetBitmap@CD3DDevice@@IEAAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@PEAPEAVCScratchRenderTargetBitmap@@@Z
 * Callers:
 *     ?CreateBitmap@CExternalLayer@@KAJAEBVCResourceTag@@AEBUD2D_POINTANDSIZE_L@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callees:
 *     ?Create@CDeviceTextureTarget@@SAJPEAVCD2DResourceManager@@PEAUID3D11Texture2D@@AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@M_NPEAPEAVIDeviceTextureTarget@@@Z
 *     ?Create@CScratchRenderTargetBitmap@@KAJPEAVIDeviceTextureTarget@@PEAPEAV1@@Z
 *     ?CreateTexture@CD3DDevice@@QEAAJAEBVDWM_TEXTURE2D_DESC@@PEAUD3D11_SUBRESOURCE_DATA@@PEAPEAUID3D11Texture2D@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TranslateDXGIorD3DErrorInContext@CD3DDevice@@QEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD3DDevice::CreateScratchRenderTargetBitmap(
        CD3DDevice *this,
        const struct D2D_SIZE_U *a2,
        struct D3D11_SUBRESOURCE_DATA *a3,
        const struct RenderTargetInfo *a4,
        struct CScratchRenderTargetBitmap **a5)
{
  int v6; // eax
  struct ID3D11Texture2D *v9; // rdi
  struct IDeviceTextureTarget *v10; // rbx
  int pSysMem; // eax
  signed __int32 v12; // eax
  int v13; // esi
  UINT SysMemPitch; // ecx
  int v15; // xmm0_4
  int v16; // eax
  __int64 v17; // rcx
  signed __int32 v18; // eax
  signed __int32 v19; // eax
  unsigned int v20; // esi
  unsigned int v22; // [rsp+20h] [rbp-B1h]
  struct IDeviceTextureTarget *v23; // [rsp+50h] [rbp-81h] BYREF
  struct ID3D11Texture2D *v24; // [rsp+58h] [rbp-79h] BYREF
  __int64 v25; // [rsp+60h] [rbp-71h]
  int v26; // [rsp+6Ch] [rbp-65h]
  __int128 v27; // [rsp+70h] [rbp-61h] BYREF
  int v28; // [rsp+80h] [rbp-51h]
  __int64 v29; // [rsp+84h] [rbp-4Dh]
  int v30; // [rsp+8Ch] [rbp-45h]
  struct D2D_SIZE_U v31; // [rsp+90h] [rbp-41h] BYREF
  int v32; // [rsp+98h] [rbp-39h]
  int v33; // [rsp+9Ch] [rbp-35h]
  int v34; // [rsp+A0h] [rbp-31h]
  __int64 v35; // [rsp+A4h] [rbp-2Dh]
  int v36; // [rsp+ACh] [rbp-25h]
  __int64 v37; // [rsp+B0h] [rbp-21h]
  int v38; // [rsp+B8h] [rbp-19h]
  const char *v39; // [rsp+C0h] [rbp-11h]
  int v40; // [rsp+C8h] [rbp-9h]
  int v41; // [rsp+CCh] [rbp-5h]

  v39 = "DWM Scratch Rendertarget";
  v6 = v26;
  v24 = 0LL;
  *a5 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v23 = 0LL;
  v40 = 24;
  v41 = v6;
  v29 = 0LL;
  v30 = 0;
  if ( *((_DWORD *)this + 278) )
  {
    v13 = -2003304307;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344E30, 2u, 0x8898008D, 0x5E8u, 0LL);
  }
  else
  {
    v31 = *a2;
    pSysMem = (int)a3->pSysMem;
    v36 = 0;
    v34 = pSysMem;
    LOBYTE(pSysMem) = *((_BYTE *)a4 + 20);
    v32 = 1;
    v33 = 1;
    v35 = 1LL;
    v37 = 40LL;
    v38 = (_BYTE)pSysMem != 0 ? 0x80000 : 0;
    v12 = CD3DDevice::CreateTexture(this, (const struct DWM_TEXTURE2D_DESC *)&v31, a3, &v24);
    v13 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344E30, 2u, v12, 0x5F7u, 0LL);
      v9 = v24;
    }
    else
    {
      SysMemPitch = a3->SysMemPitch;
      v15 = *((_DWORD *)a4 + 4);
      LODWORD(v25) = v34;
      HIDWORD(v25) = HIDWORD(a3->pSysMem);
      *(_QWORD *)&v27 = v25;
      v16 = *((_DWORD *)a4 + 2);
      v28 = 1;
      v9 = v24;
      v22 = SysMemPitch;
      v17 = *((_QWORD *)this + 23);
      *((_QWORD *)&v27 + 1) = 0x42C0000042C00000LL;
      v18 = CDeviceTextureTarget::Create(v17, (__int64)v24, (__int64)&v31, &v27, v22, v16, v15, 0, (__int64 *)&v23);
      v13 = v18;
      if ( v18 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344E30, 2u, v18, 0x608u, 0LL);
        v10 = v23;
      }
      else
      {
        v10 = v23;
        v19 = CScratchRenderTargetBitmap::Create(v23, a5);
        v13 = v19;
        if ( v19 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344E30, 2u, v19, 0x60Cu, 0LL);
        }
      }
    }
  }
  v20 = CD3DDevice::TranslateDXGIorD3DErrorInContext((__int64)this, v13, 0);
  if ( v10 )
  {
    (*(void (__fastcall **)(struct IDeviceTextureTarget *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v9 )
  {
    ((void (__fastcall *)(struct ID3D11Texture2D *))v9->lpVtbl->Release)(v9);
  }
  return v20;
}
