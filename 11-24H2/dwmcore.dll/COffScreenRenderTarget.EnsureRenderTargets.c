/*
 * XREFs of ?EnsureRenderTargets@COffScreenRenderTarget@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     ?UpdatePixelFormatInfo@COffScreenRenderTarget@@IEAAJW4DXGI_FORMAT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall COffScreenRenderTarget::EnsureRenderTargets(COffScreenRenderTarget *this)
{
  DWORD v1; // ebx
  int v4; // r8d
  __int64 v5; // rcx
  signed __int32 updated; // eax
  signed __int32 Device; // eax
  signed __int32 v8; // eax
  CDxHandleBitmapRealization *v9; // r8
  __int64 v10; // rax
  unsigned int v11; // edx
  unsigned int v12; // eax
  signed __int32 v13; // esi
  CDxHandleBitmapRealization *v14; // [rsp+40h] [rbp-40h] BYREF
  struct CD3DDevice *v15; // [rsp+48h] [rbp-38h] BYREF
  struct _LUID v16; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v17[2]; // [rsp+68h] [rbp-18h] BYREF

  v1 = 0;
  if ( !*((_DWORD *)this + 656) )
  {
    v4 = 87;
    v5 = **(_QWORD **)(*((_QWORD *)this + 3) + 656LL);
    if ( v5 )
    {
      v4 = *(_DWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)v5 + 24LL))(v5, v17, 87LL);
    }
    updated = COffScreenRenderTarget::UpdatePixelFormatInfo(this, v4);
    v1 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x3Au, 0LL);
      return v1;
    }
    (*(void (__fastcall **)(char *, struct _LUID *))(*((_QWORD *)this + 12) + 24LL))((char *)this + 96, &v16);
    v15 = 0LL;
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v15);
    Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, v16, &v15);
    v1 = Device;
    if ( Device < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Device, 0x40u, 0LL);
      goto LABEL_19;
    }
    v14 = 0LL;
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset(&v14);
    v8 = CD3DDevice::CreateRenderTargetBitmap(
           (__int64)v15,
           (COffScreenRenderTarget *)((char *)this + 160),
           (struct D2D_SIZE_U *)this + 15,
           (COffScreenRenderTarget *)((char *)this + 128),
           (struct RenderTargetInfo *)&v16,
           0,
           &v14);
    v1 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x48u, 0LL);
      goto LABEL_17;
    }
    v9 = v14;
    v10 = *((unsigned int *)this + 656);
    v14 = 0LL;
    v17[0] = v9;
    v11 = v10 + 1;
    if ( (int)v10 + 1 < (unsigned int)v10 )
    {
      v1 = -2147024362;
      v12 = 181;
      v13 = -2147024362;
LABEL_10:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v1, v12, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x4Au, 0LL);
LABEL_17:
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v14);
LABEL_19:
      wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v15);
      return v1;
    }
    v13 = 0;
    if ( v11 > *((_DWORD *)this + 655) )
    {
      v13 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 2600, 8u, 1, v17);
      v1 = v13;
      if ( v13 < 0 )
      {
        v12 = 192;
        goto LABEL_10;
      }
    }
    else
    {
      *(_QWORD *)(*((_QWORD *)this + 325) + 8 * v10) = v9;
      *((_DWORD *)this + 656) = v11;
    }
    v1 = v13;
    CTargetDirtyBase<8>::SetFullDirty((__int64)this + 320);
    goto LABEL_17;
  }
  return v1;
}
