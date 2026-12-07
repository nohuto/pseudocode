/*
 * XREFs of ?OpenSharedTexture@CD3DVidMemOnlyTexture@@SAJPEAUD3D11_TEXTURE2D_DESC@@PEAVCD3DDevice@@PEAX_NIPEAPEAV1@@Z
 * Callers:
 *     ?EnsureTexture@CDxHandleYUVBitmapRealization@@IEAAJXZ
 * Callees:
 *     ??$ReleaseInterfaceNoNULL@UIHolographicExclusivePresentData@@@@YAXPEAUIHolographicExclusivePresentData@@@Z
 *     ?Create@CD3DVidMemOnlyTexture@@SAJPEAUID3D11Texture2D@@I_NPEAVCD3DDevice@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OpenSharedTexture@CD3DDevice@@QEAAJPEAUD3D11_TEXTURE2D_DESC@@PEAUD3D11_SUBRESOURCE_DATA@@PEAX_NPEAPEAUID3D11Texture2D@@@Z
 */

__int64 __fastcall CD3DVidMemOnlyTexture::OpenSharedTexture(
        struct D3D11_TEXTURE2D_DESC *a1,
        struct CD3DDevice *this,
        struct D3D11_SUBRESOURCE_DATA *a3,
        __int64 a4,
        unsigned int a5,
        struct CD3DVidMemOnlyTexture **a6)
{
  signed __int32 v8; // eax
  __int64 v9; // r8
  unsigned __int32 v10; // ebx
  signed __int32 v11; // eax
  struct ID3D11Texture2D *v13; // [rsp+30h] [rbp-18h] BYREF

  v13 = 0LL;
  v8 = CD3DDevice::OpenSharedTexture(this, a1, a3, (__int64)a3, 1, &v13);
  v10 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x94u, 0LL);
  }
  else
  {
    v11 = CD3DVidMemOnlyTexture::Create(v13, 0, v9, this, a6);
    v10 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x9Au, 0LL);
    }
    else
    {
      *((_QWORD *)*a6 + 30) = a3;
    }
  }
  ReleaseInterfaceNoNULL<IHolographicExclusivePresentData>((__int64)v13);
  return v10;
}
