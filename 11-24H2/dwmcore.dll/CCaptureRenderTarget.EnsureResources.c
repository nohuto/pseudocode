/*
 * XREFs of ?EnsureResources@CCaptureRenderTarget@@IEAAJPEAVCD3DDevice@@@Z
 * Callers:
 *     ?CheckOcclusionState@CCaptureRenderTarget@@UEAAJ_N@Z
 *     ?ReadyForRender@CCaptureRenderTarget@@MEAA_NXZ
 * Callees:
 *     ??$_Emplace_reallocate@AEBV?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEBV23@@Z
 *     ??$_Emplace_reallocate@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@?$vector@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@AEAAPEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAV23@$$QEAV23@@Z
 *     ??0?$com_ptr_t@VIMonitorTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVIMonitorTarget@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CalcTreeBounds@COffScreenRenderTarget@@IEAAXXZ
 *     ?CreateFence@CD3DDevice@@QEAAJAEBVCResourceTag@@_KPEAPEAUID3D11Fence@@@Z
 *     ?IsValidPixelFormat@@YAHW4DXGI_FORMAT@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OpenSharedTexture@CD3DDevice@@QEAAJPEAUD3D11_TEXTURE2D_DESC@@PEAUD3D11_SUBRESOURCE_DATA@@PEAX_NPEAPEAUID3D11Texture2D@@@Z
 *     ?ReleaseRenderingResources@CCaptureRenderTarget@@IEAAXXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ResetBuffers@CCaptureRenderTarget@@IEAAXXZ
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 *     ?UpdatePixelFormatInfo@COffScreenRenderTarget@@IEAAJW4DXGI_FORMAT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCaptureRenderTarget::EnsureResources(
        CCaptureRenderTarget *this,
        struct CD3DDevice *a2,
        struct D3D11_SUBRESOURCE_DATA *a3)
{
  int v3; // ebx
  struct ID3D11Fence **v4; // rsi
  __int64 i; // r14
  __int64 v8; // r15
  signed __int32 v10; // eax
  int v11; // edx
  signed __int32 v12; // eax
  signed __int32 v13; // eax
  signed __int32 v14; // eax
  struct ID3D11Fence *v15; // r8
  signed __int32 Fence; // eax
  signed __int32 updated; // eax
  __int64 v18; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v19; // r8
  void **v20; // rdx
  char *v21; // rcx
  unsigned __int32 v22; // [rsp+30h] [rbp-79h] BYREF
  struct ID3D11Texture2D *v23; // [rsp+38h] [rbp-71h] BYREF
  struct ID3D11Texture2D *v24; // [rsp+40h] [rbp-69h] BYREF
  char *v25; // [rsp+48h] [rbp-61h] BYREF
  const char *v26; // [rsp+50h] [rbp-59h] BYREF
  int v27; // [rsp+58h] [rbp-51h]
  __int128 v28; // [rsp+60h] [rbp-49h] BYREF
  DXGI_FORMAT v29[4]; // [rsp+70h] [rbp-39h]
  __int64 v30; // [rsp+80h] [rbp-29h]
  int v31; // [rsp+88h] [rbp-21h]
  struct D3D11_TEXTURE2D_DESC v32; // [rsp+90h] [rbp-19h] BYREF

  v3 = 0;
  v4 = (struct ID3D11Fence **)((char *)this + 2960);
  v22 = 0;
  if ( *((_QWORD *)this + 370) )
  {
    goto LABEL_2;
  }
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 370);
  v27 = 18;
  v26 = "CaptureRenderFence";
  Fence = CD3DDevice::CreateFence(a2, (const struct CResourceTag *)&v26, v15, v4);
  v22 = Fence;
  v3 = Fence;
  if ( Fence >= 0 )
  {
    *((_QWORD *)this + 371) = 0LL;
LABEL_2:
    for ( i = (__int64)(*((_QWORD *)this + 377) - *((_QWORD *)this + 376)) >> 3; ; LODWORD(i) = i + 1 )
    {
      v8 = *((_QWORD *)this + 379);
      if ( (unsigned int)i >= (unsigned __int64)((*((_QWORD *)this + 380) - v8) >> 3) )
      {
        goto LABEL_4;
      }
      v23 = 0LL;
      memset(&v32, 0, sizeof(v32));
      v10 = CD3DDevice::OpenSharedTexture(a2, &v32, a3, *(_QWORD *)(v8 + 8LL * (unsigned int)i), 1, &v23);
      v22 = v10;
      v3 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x226u, 0LL);
        goto LABEL_17;
      }
      v30 = 0LL;
      v31 = 0;
      v28 = 0LL;
      *(_OWORD *)v29 = 0LL;
      ((void (__fastcall *)(struct ID3D11Texture2D *, __int128 *))v23->lpVtbl->GetDesc)(v23, &v28);
      if ( !IsValidPixelFormat(v29[0]) )
      {
        CCaptureRenderTarget::ResetBuffers((void ***)this);
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v23);
        goto LABEL_4;
      }
      if ( *((_QWORD *)this + 377) == *((_QWORD *)this + 376) )
      {
        updated = COffScreenRenderTarget::UpdatePixelFormatInfo(this, v11);
        v22 = updated;
        v3 = updated;
        if ( updated < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x238u, 0LL);
LABEL_17:
          if ( v23 )
          {
            ((void (__fastcall *)(struct ID3D11Texture2D *))v23->lpVtbl->Release)(v23);
          }
          goto LABEL_4;
        }
        if ( !*((_BYTE *)this + 2902) )
        {
          *((_QWORD *)this + 15) = v28;
          COffScreenRenderTarget::CalcTreeBounds(this, v18, v19);
        }
        *((_BYTE *)this + 2903) = HIDWORD(v28) > 1;
      }
      v24 = 0LL;
      v12 = ((__int64 (__fastcall *)(struct ID3D11Texture2D *, GUID *, struct ID3D11Texture2D **))v23->lpVtbl->QueryInterface)(
              v23,
              &GUID_035f3ab4_482e_4e50_b41f_8a7f8bd8960b,
              &v24);
      v22 = v12;
      v3 = v12;
      if ( v12 < 0 )
      {
        break;
      }
      v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 373) + 48LL))(
              *((_QWORD *)this + 373),
              0LL,
              0LL,
              *(_QWORD *)(v8 + 8LL * (unsigned int)i),
              *((_QWORD *)this + 339));
      v22 = v13;
      v3 = v13;
      if ( v13 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x250u, 0LL);
        goto LABEL_16;
      }
      if ( *((_QWORD *)this + 377) == *((_QWORD *)this + 378) )
      {
        std::vector<wil::com_ptr_t<IDXGIResource,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<IDXGIResource,wil::err_returncode_policy> const &>(
          (CDxHandleBitmapRealization ***)this + 376,
          *((CDxHandleBitmapRealization ***)this + 377),
          (__int64 *)&v24);
      }
      else
      {
        wil::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>(
          *((_QWORD **)this + 377),
          v24);
        *((_QWORD *)this + 377) += 8LL;
      }
      v25 = 0LL;
      v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char **))(**((_QWORD **)this + 373) + 64LL))(
              *((_QWORD *)this + 373),
              *(_QWORD *)(v8 + 8LL * (unsigned int)i),
              &v25);
      v22 = v14;
      v3 = v14;
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x257u, 0LL);
        goto LABEL_16;
      }
      v20 = (void **)*((_QWORD *)this + 383);
      v26 = v25;
      if ( v20 == *((void ***)this + 384) )
      {
        std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::_Emplace_reallocate<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
          (void ***)this + 382,
          v20,
          (void **)&v26);
        v21 = (char *)v26;
      }
      else
      {
        v21 = 0LL;
        *v20 = v25;
        *((_QWORD *)this + 383) += 8LL;
      }
      if ( (unsigned __int64)(v21 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        CloseHandle(v21);
      }
      wil::com_ptr_t<IDXGIResource,wil::err_returncode_policy>::~com_ptr_t<IDXGIResource,wil::err_returncode_policy>((CDxHandleBitmapRealization **)&v24);
      if ( v23 )
      {
        ((void (__fastcall *)(struct ID3D11Texture2D *))v23->lpVtbl->Release)(v23);
      }
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x24Au, 0LL);
LABEL_16:
    wil::com_ptr_t<IDXGIResource,wil::err_returncode_policy>::~com_ptr_t<IDXGIResource,wil::err_returncode_policy>((CDxHandleBitmapRealization **)&v24);
    goto LABEL_17;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Fence, 0x212u, 0LL);
LABEL_4:
  if ( v3 < 0 )
  {
    TranslateDXGIorD3DErrorInContext(v3, 0, &v22);
    CCaptureRenderTarget::ReleaseRenderingResources((void ***)this);
    return v22;
  }
  return (unsigned int)v3;
}
