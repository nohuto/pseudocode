/*
 * XREFs of ?CreateDeviceTextureTarget@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@PEAPEAVIDeviceTextureTarget@@@Z
 * Callers:
 *     ?CreateBitmap@CExternalLayer@@KAJAEBVCResourceTag@@AEBUD2D_POINTANDSIZE_L@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?EnsureTargetBitmap@CDecodeBitmap@@QEAAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@@Z
 * Callees:
 *     ?Create@CDeviceTextureTarget@@SAJPEAVCD2DResourceManager@@PEAUID3D11Texture2D@@AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@M_NPEAPEAVIDeviceTextureTarget@@@Z
 *     ?CreateTexture@CD3DDevice@@QEAAJAEBVDWM_TEXTURE2D_DESC@@PEAUD3D11_SUBRESOURCE_DATA@@PEAPEAUID3D11Texture2D@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD3DDevice::CreateDeviceTextureTarget(
        CD3DDevice *this,
        const struct CResourceTag *a2,
        struct ID3D11Texture2D *a3,
        const struct PixelFormatInfo *a4,
        const struct RenderTargetInfo *a5,
        struct IDeviceTextureTarget **a6)
{
  __int128 v8; // xmm0
  int v9; // eax
  bool v10; // cf
  signed __int32 v11; // eax
  struct ID3D11Texture2D *v12; // rbx
  unsigned __int32 v13; // edi
  int v15; // xmm0_4
  __int64 v16; // rcx
  struct ID3D11Texture2D *v17; // rdx
  signed __int32 v18; // eax
  unsigned int v19; // [rsp+20h] [rbp-99h]
  int v20; // [rsp+28h] [rbp-91h]
  struct ID3D11Texture2D *v21; // [rsp+50h] [rbp-69h] BYREF
  __int128 v22; // [rsp+58h] [rbp-61h] BYREF
  int v23; // [rsp+68h] [rbp-51h]
  __int64 v24; // [rsp+6Ch] [rbp-4Dh]
  int v25; // [rsp+74h] [rbp-45h]
  struct ID3D11Texture2D v26; // [rsp+80h] [rbp-39h] BYREF
  int v27; // [rsp+88h] [rbp-31h]
  int v28; // [rsp+8Ch] [rbp-2Dh]
  int v29; // [rsp+90h] [rbp-29h]
  __int64 v30; // [rsp+94h] [rbp-25h]
  int v31; // [rsp+9Ch] [rbp-1Dh]
  __int64 v32; // [rsp+A0h] [rbp-19h]
  int v33; // [rsp+A8h] [rbp-11h]
  __int128 v34; // [rsp+B0h] [rbp-9h]

  v27 = 1;
  v28 = 1;
  *a6 = 0LL;
  v8 = *(_OWORD *)a2;
  v26.lpVtbl = a3->lpVtbl;
  v9 = *(_DWORD *)a4;
  v30 = 1LL;
  v29 = v9;
  v10 = *((_BYTE *)a5 + 20) != 0;
  v24 = 0LL;
  v25 = 0;
  v31 = 0;
  v32 = 40LL;
  v33 = v10 ? 0x80000 : 0;
  v34 = v8;
  v21 = 0LL;
  v11 = CD3DDevice::CreateTexture(this, (const struct DWM_TEXTURE2D_DESC *)&v26, a3, &v21);
  v12 = v21;
  v13 = v11;
  if ( v11 >= 0 )
  {
    v15 = *((_DWORD *)a5 + 4);
    v16 = *((_QWORD *)this + 23);
    v17 = v21;
    LODWORD(v21) = v29;
    HIDWORD(v21) = *((_DWORD *)a4 + 1);
    *(_QWORD *)&v22 = v21;
    v20 = *((_DWORD *)a5 + 2);
    v19 = *((_DWORD *)a4 + 2);
    *((_QWORD *)&v22 + 1) = 0x42C0000042C00000LL;
    v23 = 1;
    v18 = CDeviceTextureTarget::Create(v16, (__int64)v17, (__int64)&v26, &v22, v19, v20, v15, 0, (unsigned __int64 *)a6);
    v13 = v18;
    if ( v18 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F6F20, 2u, v18, 0x512u, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F6F20, 2u, v11, 0x501u, 0LL);
  }
  if ( v12 )
  {
    ((void (__fastcall *)(struct ID3D11Texture2D *))v12->lpVtbl->Release)(v12);
  }
  return v13;
}
