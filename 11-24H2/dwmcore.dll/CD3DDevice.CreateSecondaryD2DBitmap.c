/*
 * XREFs of ?CreateSecondaryD2DBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@PEAVID2DBitmapCacheSource@@PEAPEAVCSecondaryD2DBitmap@@@Z
 * Callers:
 *     ?CreateAndCacheBitmap@CD2DBitmapCache@@IEAAJU_LUID@@PEAPEAVCSecondaryD2DBitmap@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?Create@CSecondaryCrossAdapterDirectBitmap@@SAJPEAVCD2DResourceManager@@UD2D_SIZE_U@@PEAUID3D11Texture2D@@AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@PEAPEAVCSecondaryD2DBitmap@@@Z
 *     ?Create@CSecondaryCrossAdapterIndirectBitmap@@SAJPEAVCD2DResourceManager@@UD2D_SIZE_U@@PEAUID3D11Texture2D@@2AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@PEAPEAVCSecondaryD2DBitmap@@@Z
 *     ?Create@CSecondaryD2DBitmap@@SAJPEAVCD2DResourceManager@@UD2D_SIZE_U@@PEAUID3D11Texture2D@@AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@PEAPEAV1@@Z
 *     ?CreateTexture@CD3DDevice@@QEAAJAEBVDWM_TEXTURE2D_DESC@@PEAUD3D11_SUBRESOURCE_DATA@@PEAPEAUID3D11Texture2D@@@Z
 *     ?GetCompatibleTextureFormat@CD3DDevice@@QEBA?AW4DXGI_FORMAT@@W42@@Z
 *     ?GetDefaultDXGIColorSpaceForFormat@@YA?AW4DXGI_COLOR_SPACE_TYPE@@W4DXGI_FORMAT@@@Z
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OpenSharedTexture@CD3DDevice@@QEAAJPEAUD3D11_TEXTURE2D_DESC@@PEAUD3D11_SUBRESOURCE_DATA@@PEAX_NPEAPEAUID3D11Texture2D@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?TranslateDXGIorD3DErrorInContext@CD3DDevice@@QEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD3DDevice::CreateSecondaryD2DBitmap(
        CD3DDevice *this,
        const struct CResourceTag *a2,
        struct ID2DBitmapCacheSource *a3,
        struct CSecondaryD2DBitmap **a4)
{
  int DefaultDXGIColorSpaceForFormat; // r15d
  struct ID3D11Texture2D *v9; // rbx
  int v10; // esi
  __int128 v11; // xmm0
  __int64 v12; // rax
  char v13; // al
  struct D3D11_SUBRESOURCE_DATA *v14; // r9
  signed __int32 Device; // eax
  int v16; // edi
  int pSysMem; // edi
  struct D3D11_SUBRESOURCE_DATA *v18; // r10
  enum DXGI_FORMAT CompatibleTextureFormat; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // r8d
  unsigned int v22; // edx
  float v23; // xmm2_4
  unsigned __int64 v24; // r8
  unsigned int v25; // eax
  signed __int32 v26; // eax
  __int64 v27; // rax
  __int64 (__fastcall *v28)(struct ID2DBitmapCacheSource *, struct D3D11_SUBRESOURCE_DATA **); // rax
  struct D3D11_SUBRESOURCE_DATA *v29; // r8
  signed __int32 v30; // eax
  int v31; // esi
  int v32; // eax
  DWORD v33; // r9d
  unsigned int v34; // edi
  unsigned int v36; // [rsp+20h] [rbp-E0h]
  struct D3D11_SUBRESOURCE_DATA *v37; // [rsp+50h] [rbp-B0h] BYREF
  struct D3D11_SUBRESOURCE_DATA *v38; // [rsp+58h] [rbp-A8h] BYREF
  struct ID3D11Texture2D *v39; // [rsp+60h] [rbp-A0h] BYREF
  struct ID3D11Texture2D *v40; // [rsp+68h] [rbp-98h] BYREF
  struct _LUID v41; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v42; // [rsp+78h] [rbp-88h] BYREF
  float v43; // [rsp+80h] [rbp-80h]
  __int64 v44; // [rsp+84h] [rbp-7Ch]
  __int64 v45; // [rsp+8Ch] [rbp-74h]
  int v46; // [rsp+94h] [rbp-6Ch]
  struct D3D11_SUBRESOURCE_DATA **v47; // [rsp+98h] [rbp-68h] BYREF
  struct D3D11_SUBRESOURCE_DATA *v48; // [rsp+A0h] [rbp-60h] BYREF
  char v49; // [rsp+A8h] [rbp-58h]
  enum DXGI_FORMAT v50[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v51; // [rsp+B8h] [rbp-48h]
  _DWORD v52[5]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v53; // [rsp+D4h] [rbp-2Ch]
  int v54; // [rsp+DCh] [rbp-24h]
  __int64 v55; // [rsp+E0h] [rbp-20h]
  int v56; // [rsp+E8h] [rbp-18h]
  __int128 v57; // [rsp+F0h] [rbp-10h]
  struct D3D11_TEXTURE2D_DESC v58; // [rsp+100h] [rbp+0h] BYREF

  (*(void (__fastcall **)(struct ID2DBitmapCacheSource *, enum DXGI_FORMAT *))(*(_QWORD *)a3 + 24LL))(a3, v50);
  (*(void (__fastcall **)(struct ID2DBitmapCacheSource *, struct D3D11_SUBRESOURCE_DATA **))(*(_QWORD *)a3 + 32LL))(
    a3,
    &v38);
  DefaultDXGIColorSpaceForFormat = v51;
  v9 = 0LL;
  v40 = 0LL;
  v39 = 0LL;
  v10 = 0;
  v45 = 0LL;
  v46 = 0;
  v41 = 0LL;
  v47 = *(struct D3D11_SUBRESOURCE_DATA ***)v50;
  v11 = *(_OWORD *)a2;
  *a4 = 0LL;
  v12 = *(_QWORD *)a3;
  v57 = v11;
  v13 = (*(__int64 (__fastcall **)(struct ID2DBitmapCacheSource *, struct _LUID *))(v12 + 88))(a3, &v41);
  v14 = 0LL;
  if ( v13 )
  {
    v10 = 2;
    if ( *((_DWORD *)this + 440) == 1 )
    {
      v37 = 0LL;
      wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v37);
      Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, v41, (struct CD3DDevice **)&v37);
      v16 = Device;
      if ( Device < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344E30, 2u, Device, 0x526u, 0LL);
        wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>((CD3DDevice **)&v37);
        goto LABEL_43;
      }
      pSysMem = (int)v37[110].pSysMem;
      wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>((CD3DDevice **)&v37);
      v14 = 0LL;
      v10 = (pSysMem != 2) + 1;
    }
  }
  v18 = v38;
  if ( !(_DWORD)v38 || !HIDWORD(v38) )
  {
    v16 = -2147024809;
    v36 = 1331;
    goto LABEL_41;
  }
  if ( *((_DWORD *)this + 278) )
  {
    v16 = -2003304307;
    v36 = 1334;
LABEL_41:
    v33 = v16;
    goto LABEL_42;
  }
  if ( v10
    || (CompatibleTextureFormat = (unsigned int)CD3DDevice::GetCompatibleTextureFormat(this, v50[0]),
        CompatibleTextureFormat == v50[0]) )
  {
    v21 = HIDWORD(v47);
    v20 = (unsigned int)v47;
  }
  else
  {
    DefaultDXGIColorSpaceForFormat = GetDefaultDXGIColorSpaceForFormat(CompatibleTextureFormat);
  }
  v22 = *((_DWORD *)this + 240);
  v42 = __PAIR64__(v21, v20);
  v43 = 96.0;
  v44 = 1119879168LL;
  v37 = v18;
  if ( v10 )
  {
    v25 = HIDWORD(v37);
    v24 = (unsigned int)v37;
  }
  else
  {
    v23 = (float)(int)v22;
    if ( (unsigned int)v18 <= v22 )
    {
      v24 = (unsigned int)v37;
    }
    else
    {
      v24 = v22;
      v43 = (float)(v23 / (float)(int)v18) * 96.0;
    }
    v25 = HIDWORD(v37);
    if ( HIDWORD(v37) > v22 )
    {
      v25 = v22;
      *(float *)&v44 = (float)(v23 / (float)SHIDWORD(v37)) * 96.0;
    }
  }
  v52[0] = v24;
  v52[1] = v25;
  v52[2] = 1;
  v52[3] = 1;
  v52[4] = v20;
  v53 = 1LL;
  v54 = (int)v14;
  v55 = 8LL;
  v56 = (int)v14;
  if ( v10 != 1 )
  {
    v26 = CD3DDevice::CreateTexture(
            this,
            (const struct DWM_TEXTURE2D_DESC *)v52,
            (struct D3D11_SUBRESOURCE_DATA *)v24,
            &v40);
    v14 = 0LL;
    v16 = v26;
    if ( v26 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344E30, 2u, v26, 0x572u, 0LL);
      v9 = v40;
      goto LABEL_43;
    }
    v18 = v38;
    v9 = v40;
  }
  if ( !v10 )
  {
    v32 = CSecondaryD2DBitmap::Create(
            *((_QWORD *)this + 23),
            (__int64)v18,
            (__int64)v9,
            (__int64)v52,
            &v42,
            DefaultDXGIColorSpaceForFormat,
            -1,
            (__int64 *)a4);
    v16 = v32;
    if ( v32 >= 0 )
    {
      goto LABEL_43;
    }
    v36 = 1422;
    goto LABEL_32;
  }
  v27 = *(_QWORD *)a3;
  v47 = &v37;
  v37 = v14;
  v48 = v14;
  v28 = *(__int64 (__fastcall **)(struct ID2DBitmapCacheSource *, struct D3D11_SUBRESOURCE_DATA **))(v27 + 96);
  v49 = 1;
  v16 = v28(a3, &v48);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v47);
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344E30, 2u, v16, 0x57Au, 0LL);
    goto LABEL_39;
  }
  memset(&v58, 0, sizeof(v58));
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v39);
  v30 = CD3DDevice::OpenSharedTexture(this, &v58, v29, (__int64)v37, 1, &v39);
  v16 = v30;
  if ( v30 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344E30, 2u, v30, 0x57Eu, 0LL);
LABEL_39:
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v37);
    goto LABEL_43;
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v37);
  v31 = v10 - 1;
  if ( !v31 )
  {
    v32 = CSecondaryCrossAdapterDirectBitmap::Create(
            *((_QWORD *)this + 23),
            (__int64)v38,
            (__int64)v39,
            (__int64)v52,
            &v42,
            DefaultDXGIColorSpaceForFormat,
            -1,
            (struct CMILPoolResource *)a4);
    v16 = v32;
    if ( v32 >= 0 )
    {
      goto LABEL_43;
    }
    v36 = 1437;
    goto LABEL_32;
  }
  if ( v31 == 1 )
  {
    v32 = CSecondaryCrossAdapterIndirectBitmap::Create(
            *((_QWORD *)this + 23),
            (__int64)v38,
            (__int64)v39,
            (__int64)v9,
            (__int64)v52,
            &v42,
            DefaultDXGIColorSpaceForFormat,
            -1,
            (struct CMILPoolResource *)a4);
    v16 = v32;
    if ( v32 < 0 )
    {
      v36 = 1453;
LABEL_32:
      v33 = v32;
LABEL_42:
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344E30, 2u, v33, v36, 0LL);
    }
  }
LABEL_43:
  v34 = CD3DDevice::TranslateDXGIorD3DErrorInContext((__int64)this, v16, 0);
  if ( v39 )
  {
    ((void (__fastcall *)(struct ID3D11Texture2D *))v39->lpVtbl->Release)(v39);
  }
  if ( v9 )
  {
    ((void (__fastcall *)(struct ID3D11Texture2D *))v9->lpVtbl->Release)(v9);
  }
  return v34;
}
