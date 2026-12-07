/*
 * XREFs of ?Create@CD3DVidMemOnlyTexture@@SAJPEAUID3D11Texture2D@@I_NPEAVCD3DDevice@@PEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CDxHandleYUVBitmapRealization@@IEAAJPEAVIYUVSwapChainRealization@@@Z
 *     ?OpenSharedTexture@CD3DVidMemOnlyTexture@@SAJPEAVCD3DDevice@@PEAX_NIPEAPEAV1@@Z
 * Callees:
 *     ??0CD3DResource@@IEAA@_N@Z
 *     ??2@YAPEAX_K@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Init@CD3DTexture@@IEAAJPEAVCD3DResourceManager@@PEAUID3D11Texture2D@@I@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CD3DVidMemOnlyTexture::Create(
        struct ID3D11Texture2D *a1,
        unsigned int a2,
        __int64 a3,
        struct CD3DDevice *a4,
        struct CD3DVidMemOnlyTexture **a5)
{
  CD3DResource *v8; // rax
  CD3DTexture *v9; // rdi
  __int64 v10; // rcx
  signed __int32 v11; // eax
  DWORD v12; // ebx

  *a5 = 0LL;
  v8 = (CD3DResource *)operator new(0x100uLL);
  v9 = v8;
  if ( v8 )
  {
    CD3DResource::CD3DResource(v8);
    *(_QWORD *)(v10 + 120) = 0LL;
    *(_QWORD *)v10 = &CD3DVidMemOnlyTexture::`vftable';
    *(_QWORD *)(v10 + 172) = 0LL;
    *(_DWORD *)(v10 + 180) = 0;
    *(_QWORD *)(v10 + 192) = 0LL;
    *(_QWORD *)(v10 + 200) = 0LL;
    *(_QWORD *)(v10 + 208) = 0LL;
    *(_QWORD *)(v10 + 216) = 0LL;
    *(_QWORD *)(v10 + 224) = 0LL;
    *(_QWORD *)(v10 + 232) = 0LL;
    *(_QWORD *)(v10 + 240) = 0LL;
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v10 + 8));
    v11 = CD3DTexture::Init(v9, (struct CD3DDevice *)((char *)a4 + 1136), a1, a2);
    v12 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x108u, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0xC8u, 0LL);
      CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease((volatile signed __int32 *)v9);
    }
    else
    {
      *a5 = v9;
    }
  }
  else
  {
    v12 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0xC0u, 0LL);
  }
  return v12;
}
