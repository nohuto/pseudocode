/*
 * XREFs of ?OpenSharedTexture@CD3DVidMemOnlyTexture@@SAJPEAVCD3DDevice@@PEAX_NIPEAPEAV1@@Z
 * Callers:
 *     ?EnsureTexture@CDxHandleYUVBitmapRealization@@IEAAJXZ
 * Callees:
 *     ??$ReleaseInterfaceNoNULL@UID2D1Ink@@@@YAXPEAUID2D1Ink@@@Z
 *     ?Create@CD3DVidMemOnlyTexture@@SAJPEAUID3D11Texture2D@@I_NPEAVCD3DDevice@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OpenSharedTexture@CD3DDevice@@QEAAJPEAX_NPEAPEAUID3D11Texture2D@@@Z
 */

__int64 __fastcall CD3DVidMemOnlyTexture::OpenSharedTexture(
        struct CD3DDevice *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        struct CD3DVidMemOnlyTexture **a5)
{
  signed __int32 v7; // eax
  __int64 v8; // r8
  unsigned __int32 v9; // ebx
  signed __int32 v10; // eax
  struct ID3D11Texture2D *v12; // [rsp+30h] [rbp-18h] BYREF

  v12 = 0LL;
  v7 = CD3DDevice::OpenSharedTexture(a1, a2, 1, &v12);
  v9 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x91u, 0LL);
  }
  else
  {
    v10 = CD3DVidMemOnlyTexture::Create(v12, 0, v8, a1, a5);
    v9 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x97u, 0LL);
    }
    else
    {
      *((_QWORD *)*a5 + 30) = a2;
    }
  }
  ReleaseInterfaceNoNULL<ID2D1Ink>((__int64)v12);
  return v9;
}
