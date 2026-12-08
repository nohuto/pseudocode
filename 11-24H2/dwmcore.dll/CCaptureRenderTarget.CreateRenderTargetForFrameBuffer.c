/*
 * XREFs of ?CreateRenderTargetForFrameBuffer@CCaptureRenderTarget@@IEAAJXZ
 * Callers:
 *     ?TryTargetNextBuffer@CCaptureRenderTarget@@IEAAJXZ
 * Callees:
 *     ??$_Emplace_reallocate@AEBUDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@@?$vector@UDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@V?$allocator@UDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@@std@@@std@@AEAAPEAUDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@QEAU23@AEBU23@@Z
 *     ??0DXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@QEAA@AEBU01@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVIRenderTargetBitmap@@@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@W4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MPEAPEAVIRenderTargetBitmap@@@Z
 *     ?CreateStereoRenderTargetBitmap@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@W4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MPEAPEAVIStereoRenderTargetBitmap@@@Z
 *     ?GetCurrentFrameBuffer@CCaptureRenderTarget@@IEAAPEAUIDXGIResource@@XZ
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?GetEffectiveSDRBoost@CCaptureRenderTarget@@QEBAMXZ
 *     ?IsDXGIColorSpaceHDR@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCaptureRenderTarget::CreateRenderTargetForFrameBuffer(CCaptureRenderTarget *this)
{
  CMILRefCountImpl *v1; // rbx
  char *v2; // r12
  __int64 v3; // rdi
  CDxHandleBitmapRealization *v5; // r8
  char v6; // al
  _QWORD *v7; // rsi
  unsigned int v8; // eax
  unsigned int v9; // edx
  signed __int32 v10; // edi
  CDxHandleBitmapRealization *v11; // rcx
  struct IDXGIResource *CurrentFrameBuffer; // rdi
  signed __int32 v14; // eax
  int v15; // r14d
  signed __int32 Device; // eax
  int EffectiveSDRBoost; // xmm6_4
  CD3DDevice *v18; // rdi
  signed __int32 v19; // eax
  __int64 v20; // rax
  __int64 v21; // rax
  unsigned int v22; // eax
  __int64 v23; // rax
  unsigned int v24; // edx
  unsigned int v25; // eax
  int v26; // r9d
  unsigned int v27; // r8d
  signed __int32 v28; // eax
  struct IStereoRenderTargetBitmap *v29; // rsi
  signed __int32 v30; // eax
  CMILRefCountImpl *v31; // rax
  unsigned int v32; // [rsp+20h] [rbp-49h]
  struct IStereoRenderTargetBitmap *v33; // [rsp+40h] [rbp-29h] BYREF
  struct ID3D11Texture2D *v34; // [rsp+48h] [rbp-21h] BYREF
  struct IDXGIResource *v35; // [rsp+50h] [rbp-19h] BYREF
  __int128 v36; // [rsp+58h] [rbp-11h] BYREF
  CDxHandleBitmapRealization *v37; // [rsp+D0h] [rbp+67h] BYREF
  CDxHandleBitmapRealization *v38; // [rsp+D8h] [rbp+6Fh] BYREF
  CD3DDevice *v39; // [rsp+E0h] [rbp+77h] BYREF
  struct CMILPoolResource *v40; // [rsp+E8h] [rbp+7Fh] BYREF

  v1 = 0LL;
  v34 = 0LL;
  v2 = (char *)this + 2928;
  v40 = 0LL;
  v3 = *((_QWORD *)this + 366);
  v5 = 0LL;
  v38 = 0LL;
  while ( v3 != *((_QWORD *)v2 + 1) )
  {
    if ( *(struct IDXGIResource **)v3 == CCaptureRenderTarget::GetCurrentFrameBuffer(this) )
    {
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::operator=(&v38, (CMILRefCountImpl **)(v3 + 8));
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::operator=(&v40, (CMILRefCountImpl **)(v3 + 16));
      v5 = v38;
      v6 = 1;
      v1 = v40;
      if ( v38 )
      {
        goto LABEL_5;
      }
      break;
    }
    v3 += 24LL;
  }
  v6 = 0;
LABEL_5:
  if ( !v6 )
  {
    CurrentFrameBuffer = CCaptureRenderTarget::GetCurrentFrameBuffer(this);
    v14 = ((__int64 (__fastcall *)(struct IDXGIResource *, GUID *, struct ID3D11Texture2D **))CurrentFrameBuffer->lpVtbl->QueryInterface)(
            CurrentFrameBuffer,
            &GUID_6f15aaf2_d208_4e89_9ab4_489535d34f9c,
            &v34);
    LODWORD(v37) = v14;
    v15 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x426u, 0LL);
      goto LABEL_39;
    }
    v39 = 0LL;
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v39);
    Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, *(struct _LUID *)((char *)this + 2712), &v39);
    LODWORD(v37) = Device;
    v15 = Device;
    if ( Device < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Device, 0x429u, 0LL);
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
      if ( *((_BYTE *)this + 2903) )
      {
        v18 = v39;
        v26 = *((_DWORD *)this + 34);
        v27 = *((_DWORD *)this + 33);
        v33 = 0LL;
        v28 = CD3DDevice::CreateStereoRenderTargetBitmap(
                (__int64)v39,
                (__int64)v34,
                v27,
                v26,
                -3,
                EffectiveSDRBoost,
                &v33);
        LODWORD(v37) = v28;
        v15 = v28;
        if ( v28 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v28, 0x43Eu, 0LL);
        }
        else
        {
          wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset(&v38);
          v29 = v33;
          v30 = (**(__int64 (__fastcall ***)(struct IStereoRenderTargetBitmap *, GUID *, CDxHandleBitmapRealization **))v33)(
                  v33,
                  &GUID_e2c19993_15cc_4ac8_b717_659a782bb2e3,
                  &v38);
          LODWORD(v37) = v30;
          v15 = v30;
          if ( v30 >= 0 )
          {
            v31 = (CMILRefCountImpl *)(*(__int64 (__fastcall **)(struct IStereoRenderTargetBitmap *))(*(_QWORD *)v29 + 24LL))(v29);
            wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::operator=(&v40, v31);
            wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v33);
            v1 = v40;
            goto LABEL_26;
          }
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v30, 0x440u, 0LL);
        }
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v33);
      }
      else
      {
        wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset(&v38);
        v18 = v39;
        v19 = CD3DDevice::CreateRenderTargetBitmap(
                (__int64)v39,
                v34,
                *((_DWORD *)this + 33),
                *((_DWORD *)this + 34),
                -3,
                EffectiveSDRBoost,
                &v38);
        LODWORD(v37) = v19;
        v15 = v19;
        if ( v19 >= 0 )
        {
LABEL_26:
          v20 = (*(__int64 (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)v38 + 144LL))(v38);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 152LL))(v20, 0LL);
          if ( v1 )
          {
            v21 = (*(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v1 + 144LL))(v1);
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 152LL))(v21, 0LL);
          }
          v36 = 0LL;
          v35 = CCaptureRenderTarget::GetCurrentFrameBuffer(this);
          wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::operator=(
            (struct CMILPoolResource **)&v36,
            v38);
          wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::operator=(
            (struct CMILPoolResource **)&v36 + 1,
            v1);
          if ( *((_QWORD *)v2 + 1) == *(_QWORD *)v2 )
          {
            (*(void (__fastcall **)(CDxHandleBitmapRealization *, _QWORD))(*(_QWORD *)v38 + 72LL))(
              v38,
              ((unsigned __int64)this + 2696) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
          }
          if ( *((_QWORD *)v2 + 1) == *((_QWORD *)v2 + 2) )
          {
            std::vector<CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair>::_Emplace_reallocate<CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair const &>(
              (__int64)v2,
              *((__int64 **)v2 + 1),
              (const struct CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair *)&v35);
          }
          else
          {
            CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair::DXGIResourceRenderTargetBitmapPair(
              *((CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair **)v2 + 1),
              (const struct CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair *)&v35);
            *((_QWORD *)v2 + 1) += 24LL;
          }
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v36 + 1);
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v36);
          if ( v18 )
          {
            CD3DDevice::Release(v18);
          }
          v5 = v38;
          goto LABEL_6;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x434u, 0LL);
      }
    }
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v39);
    goto LABEL_39;
  }
LABEL_6:
  v7 = (_QWORD *)((char *)this + 2600);
  v37 = v5;
  v8 = *((_DWORD *)this + 656);
  v9 = v8 + 1;
  if ( v8 + 1 < v8 )
  {
    v10 = -2147024362;
    v22 = 181;
    v15 = -2147024362;
  }
  else
  {
    v10 = 0;
    if ( v9 <= *((_DWORD *)this + 655) )
    {
      *(_QWORD *)(*v7 + 8LL * v8) = v5;
      *((_DWORD *)this + 656) = v9;
LABEL_9:
      if ( !*((_BYTE *)this + 2903) )
      {
LABEL_10:
        v11 = 0LL;
        v1 = 0LL;
        v38 = 0LL;
        goto LABEL_11;
      }
      v23 = *((unsigned int *)this + 656);
      v37 = v1;
      v24 = v23 + 1;
      if ( (int)v23 + 1 >= (unsigned int)v23 )
      {
        v10 = 0;
        if ( v24 <= *((_DWORD *)this + 655) )
        {
          *(_QWORD *)(*v7 + 8 * v23) = v1;
          *((_DWORD *)this + 656) = v24;
          goto LABEL_10;
        }
        v10 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 2600, 8u, 1, &v37);
        v15 = v10;
        if ( v10 >= 0 )
        {
          goto LABEL_10;
        }
        v25 = 192;
      }
      else
      {
        v10 = -2147024362;
        v25 = 181;
        v15 = -2147024362;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, v25, 0LL);
      v32 = 1120;
      goto LABEL_38;
    }
    v10 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 2600, 8u, 1, &v37);
    v15 = v10;
    if ( v10 >= 0 )
    {
      goto LABEL_9;
    }
    v22 = 192;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, v22, 0LL);
  v32 = 1117;
LABEL_38:
  LODWORD(v37) = v15;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, v32, 0LL);
LABEL_39:
  TranslateDXGIorD3DErrorInContext(v15, 0, &v37);
  v11 = v38;
  v10 = (int)v37;
LABEL_11:
  if ( v1 )
  {
    (*(void (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v1 + 16LL))(v1);
    v11 = v38;
  }
  if ( v11 )
  {
    (*(void (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( v34 )
  {
    ((void (__fastcall *)(struct ID3D11Texture2D *))v34->lpVtbl->Release)(v34);
  }
  return (unsigned int)v10;
}
