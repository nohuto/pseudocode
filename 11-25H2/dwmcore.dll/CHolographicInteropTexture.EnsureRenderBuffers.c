/*
 * XREFs of ?EnsureRenderBuffers@CHolographicInteropTexture@@QEAAJPEAVCD3DDevice@@W4DXGI_FORMAT@@@Z
 * Callers:
 *     ?RenderTexture@CHolographicInteropTarget@@AEAAJPEAVCDrawingContext@@PEAVCHolographicInteropTexture@@II@Z
 * Callees:
 *     ??$As@UIDXGIResource1@@@?$ComPtr@UID3D11Texture2D@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDXGIResource1@@@WRL@Microsoft@@@Details@12@@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_K@Z
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@W4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MPEAPEAVIRenderTargetBitmap@@@Z
 *     ?CreateTexture@CD3DDevice@@QEAAJAEBVDWM_TEXTURE2D_DESC@@PEAUD3D11_SUBRESOURCE_DATA@@PEAPEAUID3D11Texture2D@@@Z
 *     ?GetDefaultDXGIColorSpaceForFormat@@YA?AW4DXGI_COLOR_SPACE_TYPE@@W4DXGI_FORMAT@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDXGIColorSpaceHDR@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostInteropTextureInitialize@CHolographicManager@@QEAAXPEAVCHolographicInteropTexture@@@Z
 *     ?PostInteropTextureResize@CHolographicManager@@QEAAXPEAVCHolographicInteropTexture@@@Z
 *     ?ReleaseResources@CHolographicInteropTexture@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CHolographicInteropTexture::EnsureRenderBuffers(
        RTL_SRWLOCK *this,
        struct CD3DDevice *a2,
        enum DXGI_FORMAT a3)
{
  int v6; // edi
  int Ptr; // edx
  unsigned int Ptr_high; // ecx
  char *v9; // rax
  char *v10; // r14
  unsigned int v11; // r14d
  struct D3D11_SUBRESOURCE_DATA *v12; // r8
  signed __int32 v13; // eax
  signed __int32 v14; // eax
  __int64 v15; // r15
  signed __int32 v16; // eax
  enum DXGI_COLOR_SPACE_TYPE DefaultDXGIColorSpaceForFormat; // eax
  struct IRenderTargetBitmap **v18; // r15
  int v19; // edi
  int v20; // xmm0_4
  _DWORD *v21; // rax
  int v22; // ecx
  signed __int32 RenderTargetBitmap; // eax
  CHolographicInteropTaskQueue **v24; // rcx
  struct ID3D11Texture2D *v26; // [rsp+40h] [rbp-49h] BYREF
  __int64 v27; // [rsp+48h] [rbp-41h] BYREF
  int v28; // [rsp+54h] [rbp-35h]
  _DWORD v29[5]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v30; // [rsp+74h] [rbp-15h]
  int v31; // [rsp+7Ch] [rbp-Dh]
  __int64 v32; // [rsp+80h] [rbp-9h]
  int v33; // [rsp+88h] [rbp-1h]
  const char *v34; // [rsp+90h] [rbp+7h]
  int v35; // [rsp+98h] [rbp+Fh]
  int v36; // [rsp+9Ch] [rbp+13h]

  v26 = 0LL;
  v27 = 0LL;
  if ( !LOBYTE(this[263].Ptr) )
  {
    v6 = -2147024875;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070015, 0x1E6u, 0LL);
LABEL_34:
    CHolographicInteropTexture::ReleaseResources(this);
    goto LABEL_35;
  }
  v6 = 0;
  if ( !BYTE1(this[264].Ptr) )
  {
    Ptr = (int)this[265].Ptr;
    if ( (unsigned int)(Ptr - 1) > 0x3FFF || (Ptr_high = HIDWORD(this[265].Ptr)) == 0 || Ptr_high > 0x4000 )
    {
      v6 = -2147024809;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x1F1u, 0LL);
      goto LABEL_34;
    }
    v29[1] = Ptr_high;
    v34 = "Holographic Interop texture";
    v36 = v28;
    v35 = 27;
    v29[0] = Ptr;
    v29[2] = 1;
    v29[3] = 1;
    v29[4] = a3;
    v30 = 1LL;
    v31 = 0;
    v32 = 40LL;
    v33 = 2050;
    AcquireSRWLockExclusive(this + 285);
    v9 = (char *)operator new[](0x68uLL);
    if ( v9 )
    {
      *(_QWORD *)v9 = 1LL;
      v10 = v9 + 8;
      `vector constructor iterator'(
        v9 + 8,
        96LL,
        1LL,
        (CDirtyRegionAnnotation *(__fastcall *)(CDirtyRegionAnnotation *))CHolographicInteropTexture::RenderBuffer::RenderBuffer);
    }
    else
    {
      v10 = 0LL;
    }
    this[261].Ptr = v10;
    v11 = 0;
    HIDWORD(this[264].Ptr) = 1;
    while ( v11 < HIDWORD(this[264].Ptr) )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v26);
      v13 = CD3DDevice::CreateTexture(a2, (const struct DWM_TEXTURE2D_DESC *)v29, v12, &v26);
      v6 = v13;
      if ( v13 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x20Fu, 0LL);
        goto LABEL_27;
      }
      v14 = Microsoft::WRL::ComPtr<ID3D11Texture2D>::As<IDXGIResource1>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v26,
              &v27);
      v6 = v14;
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x211u, 0LL);
        goto LABEL_27;
      }
      v15 = 96LL * v11;
      v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64))(*(_QWORD *)v27 + 104LL))(
              v27,
              0LL,
              0x80000000LL,
              0LL,
              (__int64)this[261].Ptr + v15 + 8);
      v6 = v16;
      if ( v16 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x217u, 0LL);
        goto LABEL_27;
      }
      DefaultDXGIColorSpaceForFormat = (unsigned int)GetDefaultDXGIColorSpaceForFormat(a3);
      v18 = (struct IRenderTargetBitmap **)((char *)this[261].Ptr + v15);
      v19 = DefaultDXGIColorSpaceForFormat;
      if ( IsDXGIColorSpaceHDR(DefaultDXGIColorSpaceForFormat) )
      {
        v20 = (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
      }
      else
      {
        v20 = 0;
      }
      v21 = this[11].Ptr;
      if ( *((_QWORD *)v21 + 5) )
      {
        v22 = v21[16];
      }
      else
      {
        v22 = -6;
      }
      RenderTargetBitmap = CD3DDevice::CreateRenderTargetBitmap((__int64)a2, (__int64 *)v26, 1u, v19, v22, v20, v18);
      v6 = RenderTargetBitmap;
      if ( RenderTargetBitmap < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, RenderTargetBitmap, 0x221u, 0LL);
LABEL_27:
        ReleaseSRWLockExclusive(this + 285);
        goto LABEL_34;
      }
      ++v11;
    }
    ReleaseSRWLockExclusive(this + 285);
    v24 = (CHolographicInteropTaskQueue **)this[11].Ptr;
    if ( BYTE2(this[264].Ptr) )
    {
      CHolographicManager::PostInteropTextureResize(v24, (struct CHolographicInteropTexture *)this);
    }
    else
    {
      BYTE2(this[264].Ptr) = 1;
      CHolographicManager::PostInteropTextureInitialize(v24, (struct CHolographicInteropTexture *)this);
    }
    BYTE1(this[264].Ptr) = 1;
    if ( v6 < 0 )
    {
      goto LABEL_34;
    }
  }
LABEL_35:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v27);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v26);
  return (unsigned int)v6;
}
