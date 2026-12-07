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
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     ?UpdatePixelFormatInfo@COffScreenRenderTarget@@IEAAJW4DXGI_FORMAT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall COffScreenRenderTarget::EnsureRenderTargets(struct ID3D11Texture2D *this)
{
  DWORD v1; // ebx
  int v4; // r8d
  __int64 v5; // rcx
  signed __int32 updated; // eax
  signed __int32 Device; // eax
  signed __int32 v8; // eax
  struct IRenderTargetBitmap *v9; // r8
  unsigned int lpVtbl; // eax
  unsigned int v11; // edx
  signed __int32 v12; // esi
  unsigned int v13; // eax
  struct IRenderTargetBitmap *v14; // [rsp+40h] [rbp-40h] BYREF
  struct CD3DDevice *v15; // [rsp+48h] [rbp-38h] BYREF
  struct _LUID v16; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v17[2]; // [rsp+68h] [rbp-18h] BYREF

  v1 = 0;
  if ( !LODWORD(this[287].lpVtbl) )
  {
    v4 = 87;
    v5 = *(_QWORD *)this[3].lpVtbl[7].SetPrivateData;
    if ( v5 )
    {
      v4 = *(_DWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)v5 + 24LL))(v5, v17, 87LL);
    }
    updated = COffScreenRenderTarget::UpdatePixelFormatInfo((COffScreenRenderTarget *)this, v4);
    v1 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x38u, 0LL);
      return v1;
    }
    ((void (__fastcall *)(struct ID3D11Texture2D *, struct _LUID *))this[12].lpVtbl->GetDevice)(&this[12], &v16);
    v15 = 0LL;
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((__int64 *)&v15);
    Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, v16, &v15);
    v1 = Device;
    if ( Device < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Device, 0x3Eu, 0LL);
      goto LABEL_19;
    }
    v14 = 0LL;
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v14);
    v8 = CD3DDevice::CreateRenderTargetBitmap(
           (__int64)v15,
           (const struct CResourceTag *)&this[20],
           this + 15,
           (struct PixelFormatInfo *)&this[16],
           (struct RenderTargetInfo *)&v16,
           0,
           &v14);
    v1 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x46u, 0LL);
      goto LABEL_17;
    }
    v9 = v14;
    lpVtbl = (unsigned int)this[287].lpVtbl;
    v14 = 0LL;
    v17[0] = v9;
    v11 = lpVtbl + 1;
    if ( lpVtbl + 1 < lpVtbl )
    {
      v1 = -2147024362;
      v13 = 183;
      v12 = -2147024362;
    }
    else
    {
      v12 = 0;
      if ( v11 <= HIDWORD(this[286].lpVtbl) )
      {
        *((_QWORD *)&this[284].lpVtbl->QueryInterface + lpVtbl) = v9;
        LODWORD(this[287].lpVtbl) = v11;
LABEL_11:
        v1 = v12;
        CTargetDirtyBase<8>::SetFullDirty((__int64)&this[51]);
LABEL_17:
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v14);
LABEL_19:
        wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v15);
        return v1;
      }
      v12 = DynArrayImpl<0>::AddMultipleAndSet((__int64)&this[284], 8u, 1, v17);
      v1 = v12;
      if ( v12 >= 0 )
      {
        goto LABEL_11;
      }
      v13 = 194;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v1, v13, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x48u, 0LL);
    goto LABEL_17;
  }
  return v1;
}
