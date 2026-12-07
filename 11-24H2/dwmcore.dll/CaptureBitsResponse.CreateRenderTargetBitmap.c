/*
 * XREFs of ?CreateRenderTargetBitmap@CaptureBitsResponse@@IEAAJXZ
 * Callers:
 *     ?GetBits@CaptureBitsResponse@@IEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?GetPrimaryAdapterLuid@CDisplayManager@@QEAA?AU_LUID@@XZ
 *     ?GetWarpDevice@CDeviceManager@@QEAAJPEAPEAVCD3DDevice@@@Z
 *     ?IsDXGIColorSpaceHDR@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

__int64 __fastcall CaptureBitsResponse::CreateRenderTargetBitmap(CaptureBitsResponse *this)
{
  UINT32 v1; // eax
  enum DXGI_COLOR_SPACE_TYPE v3; // ebx
  signed __int32 Device; // eax
  CD3DDevice *v5; // rbx
  unsigned __int32 v6; // edi
  CDxHandleBitmapRealization **v7; // r14
  signed __int32 v8; // eax
  CDeviceManager *v10; // rcx
  signed __int32 WarpDevice; // eax
  signed __int32 v12; // eax
  __int64 v13; // [rsp+40h] [rbp-40h] BYREF
  enum DXGI_COLOR_SPACE_TYPE v14; // [rsp+48h] [rbp-38h]
  const char *v15; // [rsp+50h] [rbp-30h] BYREF
  int v16; // [rsp+58h] [rbp-28h]
  struct _LUID v17; // [rsp+60h] [rbp-20h] BYREF
  int v18; // [rsp+68h] [rbp-18h]
  int v19; // [rsp+6Ch] [rbp-14h]
  int v20; // [rsp+70h] [rbp-10h]
  char v21; // [rsp+74h] [rbp-Ch]
  __int16 v22; // [rsp+75h] [rbp-Bh]
  char v23; // [rsp+77h] [rbp-9h]
  CD3DDevice *v24; // [rsp+B0h] [rbp+30h] BYREF
  struct D2D_SIZE_U v25; // [rsp+B8h] [rbp+38h] BYREF

  v1 = *((_DWORD *)this + 471);
  v3 = *((_DWORD *)this + 475);
  v13 = *(_QWORD *)((char *)this + 1892);
  v25.width = v1;
  v25.height = *((_DWORD *)this + 472);
  v14 = v3;
  if ( (_DWORD)v13 == 88 )
  {
    v13 = 0x300000057LL;
  }
  CDisplayManager::GetPrimaryAdapterLuid(this, &v17);
  v19 = 0;
  v18 = -3;
  if ( IsDXGIColorSpaceHDR(v3) )
  {
    v20 = 1065353216;
  }
  else
  {
    v20 = 0;
  }
  v21 = 0;
  v24 = 0LL;
  v22 = 0;
  v23 = 0;
  wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v24);
  Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, v17, &v24);
  v5 = v24;
  v6 = Device;
  if ( Device < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Device, 0x13Au, 0LL);
  }
  else
  {
    v7 = (CDxHandleBitmapRealization **)((char *)this + 64);
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset((CDxHandleBitmapRealization **)this + 8);
    v15 = "DWM Scratch Rendertarget (capturebits)";
    v16 = 38;
    v8 = CD3DDevice::CreateRenderTargetBitmap(
           (__int64)v5,
           (const struct CResourceTag *)&v15,
           &v25,
           (struct PixelFormatInfo *)&v13,
           (struct RenderTargetInfo *)&v17,
           1,
           (struct IRenderTargetBitmap **)this + 8);
    v6 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x142u, 0LL);
      v24 = 0LL;
      wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v24);
      WarpDevice = CDeviceManager::GetWarpDevice(v10, &v24);
      v6 = WarpDevice;
      if ( WarpDevice < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, WarpDevice, 0x148u, 0LL);
      }
      else
      {
        wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset(v7);
        v15 = "DWM Scratch Rendertarget (capturebits)";
        v16 = 38;
        v12 = CD3DDevice::CreateRenderTargetBitmap(
                (__int64)v24,
                (const struct CResourceTag *)&v15,
                &v25,
                (struct PixelFormatInfo *)&v13,
                (struct RenderTargetInfo *)&v17,
                1,
                v7);
        v6 = v12;
        if ( v12 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x14Fu, 0LL);
        }
      }
      wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v24);
    }
  }
  if ( v5 )
  {
    CD3DDevice::Release(v5);
  }
  return v6;
}
