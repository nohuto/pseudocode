/*
 * XREFs of ?EnsureResources@CCaptureRenderTarget@@IEAAJPEAVCD3DDevice@@@Z
 * Callers:
 *     ?CheckOcclusionState@CCaptureRenderTarget@@UEAAJ_N@Z
 *     ?ReadyForRender@CCaptureRenderTarget@@MEAA_NXZ
 * Callees:
 *     ??$_Emplace_reallocate@AEAPEAUIDXGIResource@@@?$vector@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEAPEAUIDXGIResource@@@Z
 *     ??$_Emplace_reallocate@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@?$vector@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@AEAAPEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAV23@$$QEAV23@@Z
 *     ??0?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCachedTexture@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CalcTreeBounds@COffScreenRenderTarget@@IEAAXXZ
 *     ?CreateFence@CD3DDevice@@QEAAJAEBVCResourceTag@@_KPEAPEAUID3D11Fence@@@Z
 *     ?IsValidPixelFormat@@YAHW4DXGI_FORMAT@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OpenSharedTexture@CD3DDevice@@QEAAJPEAX_NPEAPEAUID3D11Texture2D@@@Z
 *     ?ReleaseRenderingResources@CCaptureRenderTarget@@IEAAXXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ResetBuffers@CCaptureRenderTarget@@IEAAXXZ
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 *     ?UpdatePixelFormatInfo@COffScreenRenderTarget@@IEAAJW4DXGI_FORMAT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCaptureRenderTarget::EnsureResources(CCaptureRenderTarget *this, struct CD3DDevice *a2)
{
  int v2; // ebx
  struct ID3D11Fence **v3; // rsi
  __int64 i; // r14
  __int64 v7; // r15
  signed __int32 v9; // eax
  int v10; // edx
  signed __int32 v11; // eax
  signed __int32 v12; // eax
  __int64 v13; // rcx
  signed __int32 v14; // eax
  void **v15; // rdx
  char *v16; // rcx
  struct ID3D11Fence *v17; // r8
  signed __int32 Fence; // eax
  signed __int32 updated; // eax
  __int64 v20; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v21; // r8
  bool v22; // zf
  unsigned __int32 v23; // [rsp+30h] [rbp-49h] BYREF
  struct ID3D11Texture2D *v24; // [rsp+38h] [rbp-41h] BYREF
  __int64 v25; // [rsp+40h] [rbp-39h] BYREF
  char *v26; // [rsp+48h] [rbp-31h] BYREF
  const char *v27; // [rsp+50h] [rbp-29h] BYREF
  int v28; // [rsp+58h] [rbp-21h]
  __int128 v29; // [rsp+60h] [rbp-19h] BYREF
  enum DXGI_FORMAT v30[4]; // [rsp+70h] [rbp-9h]
  __int64 v31; // [rsp+80h] [rbp+7h]
  int v32; // [rsp+88h] [rbp+Fh]

  v2 = 0;
  v3 = (struct ID3D11Fence **)((char *)this + 2648);
  v23 = 0;
  if ( !*((_QWORD *)this + 331) )
  {
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 331);
    v28 = 18;
    v27 = "CaptureRenderFence";
    Fence = CD3DDevice::CreateFence(a2, (const struct CResourceTag *)&v27, v17, v3);
    v23 = Fence;
    v2 = Fence;
    if ( Fence < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Fence, 0x24Au, 0LL);
      goto LABEL_4;
    }
    *((_QWORD *)this + 332) = 0LL;
  }
  for ( i = (__int64)(*((_QWORD *)this + 338) - *((_QWORD *)this + 337)) >> 3; ; LODWORD(i) = i + 1 )
  {
    v7 = *((_QWORD *)this + 340);
    if ( (unsigned int)i >= (unsigned __int64)((*((_QWORD *)this + 341) - v7) >> 3) )
    {
      goto LABEL_4;
    }
    v24 = 0LL;
    v9 = CD3DDevice::OpenSharedTexture(a2, *(_QWORD *)(v7 + 8LL * (unsigned int)i), 1, &v24);
    v23 = v9;
    v2 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x25Bu, 0LL);
      goto LABEL_43;
    }
    v31 = 0LL;
    v32 = 0;
    v29 = 0LL;
    *(_OWORD *)v30 = 0LL;
    ((void (__fastcall *)(struct ID3D11Texture2D *, __int128 *))v24->lpVtbl->GetDesc)(v24, &v29);
    if ( !IsValidPixelFormat(v30[0]) )
    {
      CCaptureRenderTarget::ResetBuffers((void ***)this);
      goto LABEL_43;
    }
    if ( *((_QWORD *)this + 338) == *((_QWORD *)this + 337) )
    {
      updated = COffScreenRenderTarget::UpdatePixelFormatInfo(this, v10);
      v23 = updated;
      v2 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x26Du, 0LL);
        goto LABEL_43;
      }
      if ( !*((_BYTE *)this + 2574) )
      {
        *((_QWORD *)this + 15) = v29;
        COffScreenRenderTarget::CalcTreeBounds(this, v20, v21);
      }
      v22 = v30[0] == DXGI_FORMAT_NV12;
      *((_BYTE *)this + 2575) = HIDWORD(v29) > 1;
      *((_BYTE *)this + 2577) = v22;
    }
    v25 = 0LL;
    v11 = ((__int64 (__fastcall *)(struct ID3D11Texture2D *, GUID *, __int64 *))v24->lpVtbl->QueryInterface)(
            v24,
            &GUID_035f3ab4_482e_4e50_b41f_8a7f8bd8960b,
            &v25);
    v23 = v11;
    v2 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x282u, 0LL);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v25);
LABEL_43:
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v24);
      goto LABEL_4;
    }
    v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 334) + 48LL))(
            *((_QWORD *)this + 334),
            0LL,
            0LL,
            *(_QWORD *)(v7 + 8LL * (unsigned int)i),
            *((_QWORD *)this + 298));
    v23 = v12;
    v2 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x288u, 0LL);
      goto LABEL_13;
    }
    if ( *((_QWORD *)this + 338) == *((_QWORD *)this + 339) )
    {
      std::vector<wil::com_ptr_t<IDXGIResource,wil::err_returncode_policy>>::_Emplace_reallocate<IDXGIResource * &>(
        (__int64 **)this + 337,
        *((__int64 **)this + 338),
        &v25);
    }
    else
    {
      wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>::com_ptr_t<CCachedTexture,wil::err_returncode_policy>(
        *((_QWORD **)this + 338),
        v25);
      *((_QWORD *)this + 338) += 8LL;
    }
    v13 = *((_QWORD *)this + 334);
    v26 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, char **))(*(_QWORD *)v13 + 64LL))(
            v13,
            *(_QWORD *)(v7 + 8LL * (unsigned int)i),
            &v26);
    v23 = v14;
    v2 = v14;
    if ( v14 < 0 )
    {
      break;
    }
    v15 = (void **)*((_QWORD *)this + 344);
    v27 = v26;
    if ( v15 == *((void ***)this + 345) )
    {
      std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::_Emplace_reallocate<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
        (void ***)this + 343,
        v15,
        (void **)&v27);
      v16 = (char *)v27;
    }
    else
    {
      *v15 = v26;
      v16 = 0LL;
      *((_QWORD *)this + 344) += 8LL;
    }
    if ( (unsigned __int64)(v16 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(v16);
    }
    if ( v25 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
    if ( v24 )
    {
      ((void (__fastcall *)(struct ID3D11Texture2D *))v24->lpVtbl->Release)(v24);
    }
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x28Fu, 0LL);
LABEL_13:
  if ( v25 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  if ( v24 )
  {
    ((void (__fastcall *)(struct ID3D11Texture2D *))v24->lpVtbl->Release)(v24);
  }
LABEL_4:
  if ( v2 < 0 )
  {
    TranslateDXGIorD3DErrorInContext(v2, 0, &v23);
    CCaptureRenderTarget::ReleaseRenderingResources((void ***)this);
    return v23;
  }
  return (unsigned int)v2;
}
