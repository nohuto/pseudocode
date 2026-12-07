/*
 * XREFs of ?CreateSecondaryD2DBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@PEAVID2DBitmapCacheSource@@PEAPEAVCSecondaryD2DBitmap@@@Z
 * Callers:
 *     ?CreateAndCacheBitmap@CD2DBitmapCache@@IEAAJU_LUID@@PEAPEAVCSecondaryD2DBitmap@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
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
 *     ?OpenSharedTexture@CD3DDevice@@QEAAJPEAX_NPEAPEAUID3D11Texture2D@@@Z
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
  struct CD3DDevice *v14; // r10
  int Device; // edi
  struct CD3DDevice *v16; // r8
  enum DXGI_FORMAT CompatibleTextureFormat; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // r9d
  unsigned int v20; // edx
  float v21; // xmm2_4
  int v22; // eax
  unsigned int v23; // r8d
  unsigned int v24; // eax
  struct ID3D11Texture2D *v25; // r8
  int v26; // eax
  DWORD v27; // r9d
  __int64 v28; // rax
  signed __int32 v29; // eax
  int v30; // esi
  unsigned int v31; // ebx
  unsigned int v33; // [rsp+20h] [rbp-E0h]
  struct CD3DDevice *v34; // [rsp+50h] [rbp-B0h] BYREF
  struct CD3DDevice *v35; // [rsp+58h] [rbp-A8h] BYREF
  struct ID3D11Texture2D *v36; // [rsp+60h] [rbp-A0h] BYREF
  struct ID3D11Texture2D *v37; // [rsp+68h] [rbp-98h] BYREF
  struct _LUID v38; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v39; // [rsp+78h] [rbp-88h] BYREF
  float v40; // [rsp+80h] [rbp-80h]
  __int64 v41; // [rsp+84h] [rbp-7Ch]
  __int64 v42; // [rsp+8Ch] [rbp-74h]
  int v43; // [rsp+94h] [rbp-6Ch]
  struct CD3DDevice **v44; // [rsp+98h] [rbp-68h] BYREF
  struct CD3DDevice *v45; // [rsp+A0h] [rbp-60h] BYREF
  char v46; // [rsp+A8h] [rbp-58h]
  enum DXGI_FORMAT v47[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v48; // [rsp+B8h] [rbp-48h]
  _DWORD v49[5]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v50; // [rsp+D4h] [rbp-2Ch]
  int v51; // [rsp+DCh] [rbp-24h]
  __int64 v52; // [rsp+E0h] [rbp-20h]
  int v53; // [rsp+E8h] [rbp-18h]
  __int128 v54; // [rsp+F0h] [rbp-10h]

  (*(void (__fastcall **)(struct ID2DBitmapCacheSource *, enum DXGI_FORMAT *))(*(_QWORD *)a3 + 24LL))(a3, v47);
  (*(void (__fastcall **)(struct ID2DBitmapCacheSource *, struct CD3DDevice **))(*(_QWORD *)a3 + 32LL))(a3, &v35);
  DefaultDXGIColorSpaceForFormat = v48;
  v9 = 0LL;
  v37 = 0LL;
  v36 = 0LL;
  v10 = 0;
  v42 = 0LL;
  v43 = 0;
  v38 = 0LL;
  v44 = *(struct CD3DDevice ***)v47;
  v11 = *(_OWORD *)a2;
  *a4 = 0LL;
  v12 = *(_QWORD *)a3;
  v54 = v11;
  v13 = (*(__int64 (__fastcall **)(struct ID2DBitmapCacheSource *, struct _LUID *))(v12 + 88))(a3, &v38);
  v14 = 0LL;
  if ( v13 )
  {
    v10 = 2;
    if ( *((_DWORD *)this + 444) == 1 )
    {
      v34 = 0LL;
      wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((__int64 *)&v34);
      Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, v38, &v34);
      if ( Device < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803BCE78, 2u, Device, 0x574u, 0LL);
        wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v34);
        goto LABEL_42;
      }
      v10 = (*((_DWORD *)v34 + 444) != 2) + 1;
      wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v34);
      v14 = 0LL;
    }
  }
  v16 = v35;
  if ( !(_DWORD)v35 || !HIDWORD(v35) )
  {
    Device = -2147024809;
    v33 = 1409;
    goto LABEL_40;
  }
  if ( *((_DWORD *)this + 281) )
  {
    Device = -2003304307;
    v33 = 1412;
LABEL_40:
    v27 = Device;
    goto LABEL_41;
  }
  if ( v10
    || (CompatibleTextureFormat = (unsigned int)CD3DDevice::GetCompatibleTextureFormat(this, v47[0]),
        CompatibleTextureFormat == v47[0]) )
  {
    v19 = HIDWORD(v44);
    v18 = (unsigned int)v44;
  }
  else
  {
    DefaultDXGIColorSpaceForFormat = GetDefaultDXGIColorSpaceForFormat(CompatibleTextureFormat);
  }
  v20 = *((_DWORD *)this + 242);
  v39 = __PAIR64__(v19, v18);
  v40 = 96.0;
  v41 = 1119879168LL;
  v34 = v16;
  if ( v10 )
  {
    v24 = HIDWORD(v34);
    v23 = (unsigned int)v34;
  }
  else
  {
    v21 = (float)(int)v20;
    if ( (unsigned int)v16 <= v20 )
    {
      v23 = (unsigned int)v34;
    }
    else
    {
      v22 = (int)v16;
      v23 = v20;
      v40 = (float)(v21 / (float)v22) * 96.0;
    }
    v24 = HIDWORD(v34);
    if ( HIDWORD(v34) > v20 )
    {
      v24 = v20;
      *(float *)&v41 = (float)(v21 / (float)SHIDWORD(v34)) * 96.0;
    }
  }
  v49[0] = v23;
  v49[1] = v24;
  v49[2] = 1;
  v49[3] = 1;
  v49[4] = v18;
  v50 = 1LL;
  v51 = (int)v14;
  v52 = 8LL;
  v53 = (int)v14;
  if ( v10 == 1 )
  {
    goto LABEL_28;
  }
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v37);
  v26 = CD3DDevice::CreateTexture(this, (const struct DWM_TEXTURE2D_DESC *)v49, v25, &v37);
  v14 = 0LL;
  Device = v26;
  if ( v26 < 0 )
  {
    v33 = 1472;
LABEL_24:
    v27 = v26;
LABEL_41:
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803BCE78, 2u, v27, v33, 0LL);
    goto LABEL_42;
  }
  v9 = v37;
  if ( v10 )
  {
LABEL_28:
    v34 = v14;
    v44 = &v34;
    v28 = *(_QWORD *)a3;
    v45 = v14;
    v46 = 1;
    Device = (*(__int64 (__fastcall **)(struct ID2DBitmapCacheSource *, struct CD3DDevice **))(v28 + 96))(a3, &v45);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v44);
    if ( Device < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803BCE78, 2u, Device, 0x5C8u, 0LL);
    }
    else
    {
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v36);
      v29 = CD3DDevice::OpenSharedTexture(this, (__int64)v34, 1, &v36);
      Device = v29;
      if ( v29 >= 0 )
      {
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v34);
        v30 = v10 - 1;
        if ( v30 )
        {
          if ( v30 == 1 )
          {
            v26 = CSecondaryCrossAdapterIndirectBitmap::Create(
                    *((_QWORD *)this + 23),
                    (__int64)v35,
                    (__int64)v36,
                    (__int64)v9,
                    (__int64)v49,
                    &v39,
                    DefaultDXGIColorSpaceForFormat,
                    -1,
                    (volatile signed __int32 *)a4);
            Device = v26;
            if ( v26 < 0 )
            {
              v33 = 1529;
              goto LABEL_24;
            }
          }
        }
        else
        {
          v26 = CSecondaryCrossAdapterDirectBitmap::Create(
                  *((_QWORD *)this + 23),
                  (__int64)v35,
                  (__int64)v36,
                  (__int64)v49,
                  &v39,
                  DefaultDXGIColorSpaceForFormat,
                  -1,
                  (volatile signed __int32 *)a4);
          Device = v26;
          if ( v26 < 0 )
          {
            v33 = 1513;
            goto LABEL_24;
          }
        }
        goto LABEL_42;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803BCE78, 2u, v29, 0x5CAu, 0LL);
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v34);
    goto LABEL_42;
  }
  v26 = CSecondaryD2DBitmap::Create(
          *((_QWORD *)this + 23),
          (__int64)v35,
          (__int64)v37,
          (__int64)v49,
          &v39,
          DefaultDXGIColorSpaceForFormat,
          -1,
          (__int64 *)a4);
  Device = v26;
  if ( v26 < 0 )
  {
    v33 = 1498;
    goto LABEL_24;
  }
LABEL_42:
  v31 = CD3DDevice::TranslateDXGIorD3DErrorInContext((__int64)this, Device, 0);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v36);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v37);
  return v31;
}
