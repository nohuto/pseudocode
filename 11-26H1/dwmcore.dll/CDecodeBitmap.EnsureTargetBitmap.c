/*
 * XREFs of ?EnsureTargetBitmap@CDecodeBitmap@@QEAAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@@Z
 * Callers:
 *     ?SaveOffOverdraw@CDxHandleAdvancedDirectFlipBitmapRealization@@IEAAJXZ
 *     ?VPBltToDecodeBitmap@CDxHandleYUVBitmapRealization@@IEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateDeviceTextureTarget@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@PEAPEAVIDeviceTextureTarget@@@Z
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?Initialize@CRenderTargetBitmap@@IEAAXPEAVIDeviceTextureTarget@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?ReleaseDeviceTarget@CRenderTargetBitmap@@IEAAXXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetAlphaMode@CRenderTargetBitmap@@UEAAXW4DXGI_ALPHA_MODE@@@Z
 *     ?SetColorSpace@CRenderTargetBitmap@@UEAAXW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?SetDisplayId@CRenderTargetBitmap@@UEAAXVDisplayId@@@Z
 *     ?SetSDRBoost@CRenderTargetBitmap@@UEAAXM@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDecodeBitmap::EnsureTargetBitmap(
        CDecodeBitmap *this,
        struct ID3D11Texture2D *a2,
        const struct PixelFormatInfo *a3,
        const struct RenderTargetInfo *a4)
{
  unsigned __int32 v5; // r14d
  __int64 v6; // rcx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  char v13; // al
  signed __int32 Device; // eax
  CD3DDevice *v16; // rdi
  signed __int32 DeviceTextureTarget; // eax
  struct IDeviceTextureTarget *v18; // rbx
  struct RenderTargetInfo *v19; // [rsp+20h] [rbp-40h]
  CD3DDevice *v20; // [rsp+30h] [rbp-30h] BYREF
  const char *v21; // [rsp+38h] [rbp-28h] BYREF
  int v22; // [rsp+40h] [rbp-20h]
  struct IDeviceTextureTarget *v23[2]; // [rsp+48h] [rbp-18h] BYREF

  v5 = 0;
  v6 = *((_QWORD *)this + 15);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64, struct IDeviceTextureTarget **))(*(_QWORD *)v6 + 88LL))(v6, v23);
    if ( (struct IDeviceTextureTarget *)a2->lpVtbl == v23[0]
      && ((v10 = *((_QWORD *)this + 15)) == 0
        ? (v11 = 0)
        : ((*(void (__fastcall **)(__int64, struct IDeviceTextureTarget **))(*(_QWORD *)(v10 + 8) + 24LL))(v10 + 8, v23),
           v11 = (int)v23[0]),
          *(_DWORD *)a3 == v11)
      && ((v12 = *((_QWORD *)this + 15)) == 0
       || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v12 + 56LL))(v12)
        ? (v13 = 0)
        : (v13 = 1),
          *((_BYTE *)a4 + 20) == v13) )
    {
      CRenderTargetBitmap::SetAlphaMode((CDecodeBitmap *)((char *)this + 80), *((_DWORD *)a3 + 1));
      CRenderTargetBitmap::SetColorSpace((CDecodeBitmap *)((char *)this + 80), *((_DWORD *)a3 + 2));
      CRenderTargetBitmap::SetDisplayId((__int64)this + 80, *((_DWORD *)a4 + 2));
      CRenderTargetBitmap::SetSDRBoost((CDecodeBitmap *)((char *)this + 80), *((float *)a4 + 4));
    }
    else
    {
      CRenderTargetBitmap::ReleaseDeviceTarget(this);
    }
  }
  if ( !*((_QWORD *)this + 15) )
  {
    v20 = 0LL;
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((__int64 *)&v20);
    Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, *(struct _LUID *)a4, &v20);
    v5 = Device;
    if ( Device < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Device, 0x61u, 0LL);
    }
    else
    {
      v23[0] = 0LL;
      v21 = "DWM Rendertarget (DecodeBitmap)";
      v22 = 31;
      v19 = a4;
      v16 = v20;
      DeviceTextureTarget = CD3DDevice::CreateDeviceTextureTarget(
                              v20,
                              (const struct CResourceTag *)&v21,
                              a2,
                              a3,
                              v19,
                              v23);
      v5 = DeviceTextureTarget;
      if ( DeviceTextureTarget >= 0 )
      {
        v18 = v23[0];
        CRenderTargetBitmap::Initialize(this, v23[0]);
        *((_BYTE *)this + 136) = 0;
        if ( v18 )
        {
          (*(void (__fastcall **)(struct IDeviceTextureTarget *))(*(_QWORD *)v18 + 16LL))(v18);
        }
        if ( v16 )
        {
          CD3DDevice::Release(v16);
        }
        return v5;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DeviceTextureTarget, 0x68u, 0LL);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v23);
    }
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v20);
  }
  return v5;
}
