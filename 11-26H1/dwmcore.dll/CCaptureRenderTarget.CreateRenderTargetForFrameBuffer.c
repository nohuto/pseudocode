/*
 * XREFs of ?CreateRenderTargetForFrameBuffer@CCaptureRenderTarget@@IEAAJXZ
 * Callers:
 *     ?TryTargetNextBuffer@CCaptureRenderTarget@@IEAAJXZ
 * Callees:
 *     ??$_Emplace_reallocate@AEBUDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@@?$vector@UDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@V?$allocator@UDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@@std@@@std@@AEAAPEAUDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@QEAU23@AEBU23@@Z
 *     ??0?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCachedTexture@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCDeviceTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDeviceTexture@@@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@W4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MPEAPEAVIRenderTargetBitmap@@@Z
 *     ?CreateStereoRenderTargetBitmap@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@W4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MPEAPEAVIStereoRenderTargetBitmap@@@Z
 *     ?GetCurrentFrameBuffer@CCaptureRenderTarget@@IEAAPEAUIDXGIResource@@XZ
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?GetEffectiveSDRBoost@CCaptureRenderTarget@@QEBAMXZ
 *     ?IsDXGIColorSpaceHDR@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCaptureRenderTarget::CreateRenderTargetForFrameBuffer(CCaptureRenderTarget *this)
{
  __int64 v1; // rbx
  char *v2; // r12
  __int64 v3; // rdi
  struct IRenderTargetBitmap *v5; // rcx
  _QWORD *v6; // rsi
  unsigned int v7; // eax
  unsigned int v8; // r8d
  unsigned int v9; // r14d
  struct IRenderTargetBitmap *v10; // rcx
  signed __int32 v12; // edi
  unsigned int v13; // eax
  struct IDXGIResource *CurrentFrameBuffer; // rdi
  signed __int32 v15; // eax
  signed __int32 Device; // eax
  int v17; // r9d
  int EffectiveSDRBoost; // xmm6_4
  struct IRenderTargetBitmap *v19; // rcx
  CD3DDevice *v20; // rdi
  signed __int32 v21; // eax
  __int64 v22; // rax
  struct IDXGIResource **v23; // rsi
  __int64 v24; // rdx
  __int64 v25; // rax
  unsigned int v26; // eax
  unsigned int v27; // edx
  unsigned int v28; // r8d
  signed __int32 v29; // eax
  struct IStereoRenderTargetBitmap *v30; // rsi
  signed __int32 v31; // eax
  __int64 v32; // rax
  unsigned int v33; // eax
  unsigned int v34; // [rsp+20h] [rbp-49h]
  struct ID3D11Texture2D *v35; // [rsp+40h] [rbp-29h] BYREF
  __int64 v36; // [rsp+48h] [rbp-21h] BYREF
  struct IDXGIResource *v37; // [rsp+50h] [rbp-19h] BYREF
  __int64 v38[3]; // [rsp+58h] [rbp-11h] BYREF
  __int64 v39; // [rsp+D0h] [rbp+67h] BYREF
  struct IRenderTargetBitmap *v40; // [rsp+D8h] [rbp+6Fh] BYREF
  CD3DDevice *v41; // [rsp+E0h] [rbp+77h] BYREF
  struct IStereoRenderTargetBitmap *v42; // [rsp+E8h] [rbp+7Fh] BYREF

  v1 = 0LL;
  v35 = 0LL;
  v2 = (char *)this + 2616;
  v36 = 0LL;
  v3 = *((_QWORD *)this + 327);
  v40 = 0LL;
  while ( 1 )
  {
    if ( v3 == *((_QWORD *)v2 + 1) )
    {
      goto LABEL_25;
    }
    if ( *(struct IDXGIResource **)v3 == CCaptureRenderTarget::GetCurrentFrameBuffer(this) )
    {
      break;
    }
    v3 += 24LL;
  }
  v5 = *(struct IRenderTargetBitmap **)(v3 + 8);
  v40 = v5;
  if ( v5 )
  {
    (*(void (__fastcall **)(struct IRenderTargetBitmap *))(*(_QWORD *)v5 + 8LL))(v5);
    v5 = v40;
  }
  v1 = *(_QWORD *)(v3 + 16);
  v36 = v1;
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
    v5 = v40;
  }
  if ( !v5 )
  {
LABEL_25:
    CurrentFrameBuffer = CCaptureRenderTarget::GetCurrentFrameBuffer(this);
    v15 = ((__int64 (__fastcall *)(struct IDXGIResource *, GUID *, struct ID3D11Texture2D **))CurrentFrameBuffer->lpVtbl->QueryInterface)(
            CurrentFrameBuffer,
            &GUID_6f15aaf2_d208_4e89_9ab4_489535d34f9c,
            &v35);
    LODWORD(v39) = v15;
    v9 = v15;
    if ( v15 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x54Bu, 0LL);
      goto LABEL_24;
    }
    v41 = 0LL;
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((__int64 *)&v41);
    Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, *(struct _LUID *)((char *)this + 2384), &v41);
    LODWORD(v39) = Device;
    v9 = Device;
    if ( Device < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Device, 0x54Eu, 0LL);
    }
    else
    {
      if ( IsDXGIColorSpaceHDR(*((enum DXGI_COLOR_SPACE_TYPE *)this + 34)) )
      {
        EffectiveSDRBoost = CCaptureRenderTarget::GetEffectiveSDRBoost(this);
      }
      else
      {
        EffectiveSDRBoost = 0;
      }
      if ( *((_BYTE *)this + 2575) )
      {
        v20 = v41;
        v28 = *((_DWORD *)this + 33);
        v42 = 0LL;
        v29 = CD3DDevice::CreateStereoRenderTargetBitmap(
                (__int64)v41,
                (__int64)v35,
                v28,
                v17,
                -3,
                EffectiveSDRBoost,
                &v42);
        LODWORD(v39) = v29;
        v9 = v29;
        if ( v29 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v29, 0x563u, 0LL);
        }
        else
        {
          wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v40);
          v30 = v42;
          v31 = (**(__int64 (__fastcall ***)(struct IStereoRenderTargetBitmap *, GUID *, struct IRenderTargetBitmap **))v42)(
                  v42,
                  &GUID_e2c19993_15cc_4ac8_b717_659a782bb2e3,
                  &v40);
          LODWORD(v39) = v31;
          v9 = v31;
          if ( v31 >= 0 )
          {
            v32 = (*(__int64 (__fastcall **)(struct IStereoRenderTargetBitmap *))(*(_QWORD *)v30 + 24LL))(v30);
            wil::com_ptr_t<CDeviceTexture,wil::err_returncode_policy>::operator=(&v36, v32);
            wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v42);
            v1 = v36;
LABEL_33:
            v22 = (*(__int64 (__fastcall **)(struct IRenderTargetBitmap *))(*(_QWORD *)v40 + 144LL))(v40);
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 152LL))(v22, 0LL);
            if ( v1 )
            {
              v25 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 144LL))(v1);
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 152LL))(v25, 0LL);
            }
            *(_OWORD *)v38 = 0LL;
            v37 = CCaptureRenderTarget::GetCurrentFrameBuffer(this);
            wil::com_ptr_t<CDeviceTexture,wil::err_returncode_policy>::operator=(v38, (__int64)v40);
            wil::com_ptr_t<CDeviceTexture,wil::err_returncode_policy>::operator=(&v38[1], v1);
            if ( *((_QWORD *)v2 + 1) == *(_QWORD *)v2 )
            {
              (*(void (__fastcall **)(struct IRenderTargetBitmap *, _QWORD))(*(_QWORD *)v40 + 72LL))(
                v40,
                ((unsigned __int64)this + 2368) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
            }
            v23 = (struct IDXGIResource **)*((_QWORD *)v2 + 1);
            if ( v23 == *((struct IDXGIResource ***)v2 + 2) )
            {
              std::vector<CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair>::_Emplace_reallocate<CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair const &>(
                (__int64 **)v2,
                *((__int64 **)v2 + 1),
                (const struct CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair *)&v37);
            }
            else
            {
              v24 = v38[0];
              *v23 = v37;
              wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>::com_ptr_t<CCachedTexture,wil::err_returncode_policy>(
                v23 + 1,
                v24);
              wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>::com_ptr_t<CCachedTexture,wil::err_returncode_policy>(
                v23 + 2,
                v38[1]);
              *((_QWORD *)v2 + 1) += 24LL;
            }
            wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v38[1]);
            wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v38);
            if ( v20 )
            {
              CD3DDevice::Release(v20);
            }
            v5 = v40;
            goto LABEL_9;
          }
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v31, 0x565u, 0LL);
        }
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v42);
      }
      else
      {
        v19 = v40;
        v40 = 0LL;
        if ( v19 )
        {
          (*(void (__fastcall **)(struct IRenderTargetBitmap *))(*(_QWORD *)v19 + 16LL))(v19);
        }
        v20 = v41;
        v21 = CD3DDevice::CreateRenderTargetBitmap(
                (__int64)v41,
                v35,
                *((_DWORD *)this + 33),
                *((_DWORD *)this + 34),
                -3,
                EffectiveSDRBoost,
                &v40);
        LODWORD(v39) = v21;
        v9 = v21;
        if ( v21 >= 0 )
        {
          goto LABEL_33;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x559u, 0LL);
      }
    }
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v41);
    goto LABEL_24;
  }
LABEL_9:
  v6 = (_QWORD *)((char *)this + 2272);
  v39 = (__int64)v5;
  v7 = *((_DWORD *)this + 574);
  v8 = v7 + 1;
  if ( v7 + 1 < v7 )
  {
    v12 = -2147024362;
    v13 = 183;
    v9 = -2147024362;
  }
  else
  {
    if ( v8 <= *((_DWORD *)this + 573) )
    {
      v9 = 0;
      *(_QWORD *)(*v6 + 8LL * v7) = v5;
      *((_DWORD *)this + 574) = v8;
LABEL_12:
      if ( !*((_BYTE *)this + 2575) )
      {
LABEL_13:
        v10 = 0LL;
        v1 = 0LL;
        v40 = 0LL;
        goto LABEL_14;
      }
      v26 = *((_DWORD *)this + 574);
      v39 = v1;
      v27 = v26 + 1;
      if ( v26 + 1 < v26 )
      {
        v12 = -2147024362;
        v33 = 183;
        v9 = -2147024362;
      }
      else
      {
        v9 = 0;
        if ( v27 <= *((_DWORD *)this + 573) )
        {
          *(_QWORD *)(*v6 + 8LL * v26) = v1;
          *((_DWORD *)this + 574) = v27;
          goto LABEL_13;
        }
        v12 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 2272, 8u, 1, &v39);
        v9 = v12;
        if ( v12 >= 0 )
        {
          goto LABEL_13;
        }
        v33 = 194;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, v33, 0LL);
      v34 = 1413;
      goto LABEL_23;
    }
    v12 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 2272, 8u, 1, &v39);
    v9 = v12;
    if ( v12 >= 0 )
    {
      goto LABEL_12;
    }
    v13 = 194;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, v13, 0LL);
  v34 = 1410;
LABEL_23:
  LODWORD(v39) = v9;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, v34, 0LL);
LABEL_24:
  TranslateDXGIorD3DErrorInContext(v9, 0, &v39);
  v10 = v40;
  v9 = v39;
LABEL_14:
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    v10 = v40;
  }
  if ( v10 )
  {
    (*(void (__fastcall **)(struct IRenderTargetBitmap *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v35 )
  {
    ((void (__fastcall *)(struct ID3D11Texture2D *))v35->lpVtbl->Release)(v35);
  }
  return v9;
}
