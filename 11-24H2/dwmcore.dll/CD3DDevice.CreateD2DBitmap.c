/*
 * XREFs of ?CreateD2DBitmap@CD3DDevice@@QEAAJPEAX_NW4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MMPEAPEAVCD2DBitmap@@@Z
 * Callers:
 *     ?EnsureD2DBitmap@CDxHandleBitmapRealization@@MEAAJXZ
 * Callees:
 *     ?Create@CD2DBitmap@@KAJPEAVCD2DResourceManager@@_NPEAUID3D11Texture2D@@AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@IPEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OpenSharedTexture@CD3DDevice@@QEAAJPEAUD3D11_TEXTURE2D_DESC@@PEAUD3D11_SUBRESOURCE_DATA@@PEAX_NPEAPEAUID3D11Texture2D@@@Z
 *     ?TranslateDXGIorD3DErrorInContext@CD3DDevice@@QEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD3DDevice::CreateD2DBitmap(
        __int64 a1,
        __int64 a2,
        struct D3D11_SUBRESOURCE_DATA *a3,
        unsigned int a4,
        int a5,
        int a6,
        unsigned int a7,
        unsigned int a8,
        CD2DResourceManager ***a9)
{
  int v11; // ebx
  DWORD v12; // r9d
  unsigned int v13; // ebx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // [rsp+20h] [rbp-91h]
  __int64 v19; // [rsp+38h] [rbp-79h]
  struct ID3D11Texture2D *v20[2]; // [rsp+50h] [rbp-61h] BYREF
  __int128 v21; // [rsp+60h] [rbp-51h] BYREF
  int v22; // [rsp+70h] [rbp-41h]
  __int64 v23; // [rsp+74h] [rbp-3Dh]
  int v24; // [rsp+7Ch] [rbp-35h]
  D3D11_TEXTURE2D_DESC v25; // [rsp+80h] [rbp-31h] BYREF

  v20[0] = 0LL;
  v23 = 0LL;
  v24 = 0;
  *a9 = 0LL;
  memset(&v25, 0, sizeof(v25));
  if ( *(_DWORD *)(a1 + 1112) )
  {
    v11 = -2003304307;
    v12 = -2003304307;
    v18 = 986;
LABEL_3:
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344E30, 2u, v12, v18, 0LL);
    goto LABEL_4;
  }
  v15 = CD3DDevice::OpenSharedTexture((CD3DDevice *)a1, &v25, a3, a2, (bool)a3, v20);
  v11 = v15;
  if ( v15 < 0 )
  {
    v18 = 992;
    goto LABEL_11;
  }
  v17 = *(_QWORD *)(a1 + 184);
  v22 = 0;
  v20[1] = (struct ID3D11Texture2D *)__PAIR64__(a4, v25.Format);
  *(_QWORD *)&v21 = __PAIR64__(a4, v25.Format);
  *((_QWORD *)&v21 + 1) = __PAIR64__(a8, a7);
  v15 = CD2DBitmap::Create(v17, v16, (__int64)v20[0], (__int64)&v25, &v21, a5, a6, v19, a9);
  v11 = v15;
  if ( v15 < 0 )
  {
    v18 = 1013;
LABEL_11:
    v12 = v15;
    goto LABEL_3;
  }
LABEL_4:
  v13 = CD3DDevice::TranslateDXGIorD3DErrorInContext(a1, v11, 0);
  if ( v20[0] )
  {
    ((void (__fastcall *)(struct ID3D11Texture2D *))v20[0]->lpVtbl->Release)(v20[0]);
  }
  return v13;
}
