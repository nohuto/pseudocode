/*
 * XREFs of ?Create@CD2DBitmap@@KAJPEAVCD2DResourceManager@@_NPEAUID3D11Texture2D@@AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@IPEAPEAV1@@Z
 * Callers:
 *     ?CreateD2DBitmap@CD3DDevice@@QEAAJPEAX_NW4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MMPEAPEAVCD2DBitmap@@@Z
 * Callees:
 *     ??$?0$$V@?$CDeviceResourceT@V?$CMILCOMBaseT@VIDeviceResource@@V1@VCMilObjectDeleter@@@@@@IEAA@XZ
 *     ?Initialize@CD2DResource@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

__int64 __fastcall CD2DBitmap::Create(
        __int64 a1,
        __int64 a2,
        struct ID3D11Texture2D *a3,
        D3D11_TEXTURE2D_DESC *a4,
        __int128 *a5,
        int a6,
        int a7,
        __int64 a8,
        CD2DResourceManager ***a9)
{
  CD2DResourceManager **v12; // rax
  CD2DResourceManager **v13; // rbx
  __int64 v14; // rcx
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int64 (__fastcall *v17)(CD2DResourceManager **); // rax
  signed __int32 v18; // eax
  unsigned int v19; // edi

  *a9 = 0LL;
  v12 = (CD2DResourceManager **)MIDL_user_allocate(0xF0uLL);
  v13 = v12;
  if ( v12 )
  {
    CDeviceResourceT<CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>>::CDeviceResourceT<CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>>(v12);
    *(_QWORD *)(v14 + 40) = a1;
    *(_QWORD *)v14 = &CD2DBitmap::`vftable'{for `IDeviceResourceMethodsT<CD2DResource,ID2DBitmap>'};
    *(_QWORD *)(v14 + 72) = &CD2DBitmap::`vftable'{for `IDeviceResource'};
    *(_QWORD *)(v14 + 80) = &CDeviceTextureTarget::`vftable'{for `IPixelFormat'};
    *(_QWORD *)(v14 + 88) = &CD2DBitmap::`vftable'{for `ID2DBitmapCacheSource'};
    *(_QWORD *)(v14 + 96) = &CSecondaryCrossAdapterDirectBitmap::`vftable'{for `IBitmapUnlock'};
    *(_WORD *)(v14 + 48) = 256;
    *(_BYTE *)(v14 + 50) = 0;
    *(_QWORD *)(v14 + 104) = a3;
    if ( a3 )
    {
      ((void (__fastcall *)(struct ID3D11Texture2D *))a3->lpVtbl->AddRef)(a3);
    }
    v13[14] = 0LL;
    v13[15] = 0LL;
    v13[16] = 0LL;
    v13[17] = 0LL;
    *((_OWORD *)v13 + 9) = *(_OWORD *)&a4->Width;
    *((_OWORD *)v13 + 10) = *(_OWORD *)&a4->Format;
    v13[22] = *(CD2DResourceManager **)&a4->BindFlags;
    *((_DWORD *)v13 + 46) = a4->MiscFlags;
    v13[29] = 0LL;
    v15 = *a5;
    v16 = a5[1];
    *((_DWORD *)v13 + 56) = a6;
    *((_OWORD *)v13 + 12) = v15;
    *((_DWORD *)v13 + 57) = a7;
    *((_OWORD *)v13 + 13) = v16;
    (*((void (__fastcall **)(CD2DResourceManager **))*v13 + 1))(v13);
    v17 = (__int64 (__fastcall *)(CD2DResourceManager **))*((_QWORD *)*v13 + 14);
    if ( v17 == CD2DResource::Initialize )
    {
      v18 = CD2DResource::Initialize(v13);
    }
    else
    {
      v18 = v17(v13);
    }
    v19 = v18;
    if ( v18 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x26u, 0LL);
      (*((void (__fastcall **)(CD2DResourceManager **))*v13 + 2))(v13);
    }
    else
    {
      *a9 = v13;
    }
  }
  else
  {
    v19 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x24u, 0LL);
  }
  return v19;
}
