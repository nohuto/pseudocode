/*
 * XREFs of ??0CDeviceTextureTarget@@IEAA@PEAVCD2DResourceManager@@PEAUID3D11Texture2D@@AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@M_NI@Z
 * Callers:
 *     ?CreateSubResourceTextureTarget@CDeviceTextureTarget@@UEBAJIPEAPEAVIDeviceTextureTarget@@@Z
 * Callees:
 *     ??$?0$$V@?$CDeviceResourceT@V?$CMILCOMBaseT@VIDeviceResource@@V1@VCMilObjectDeleter@@@@@@IEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDeviceTextureTarget::CDeviceTextureTarget(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _OWORD *a5,
        int a6,
        int a7,
        int a8,
        char a9,
        int a10)
{
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int128 v15; // xmm1
  __int64 result; // rax

  CDeviceResourceT<CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>>::CDeviceResourceT<CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>>((_OWORD *)a1);
  *(_QWORD *)(v14 + 40) = v13;
  *(_WORD *)(v14 + 48) = 0;
  *(_QWORD *)v14 = &CD2DBitmap::`vftable'{for `IDeviceResourceMethodsT<CD2DResource,ID2DBitmap>'};
  *(_QWORD *)(v14 + 72) = &CD2DBitmap::`vftable'{for `IDeviceResource'};
  *(_QWORD *)(v14 + 80) = &CDeviceTextureTarget::`vftable'{for `IPixelFormat'};
  *(_QWORD *)(v14 + 88) = &CD2DBitmap::`vftable'{for `ID2DBitmapCacheSource'};
  *(_QWORD *)(v14 + 96) = &CSecondaryCrossAdapterDirectBitmap::`vftable'{for `IBitmapUnlock'};
  *(_BYTE *)(v14 + 50) = 0;
  *(_QWORD *)(v14 + 104) = v12;
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
  }
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_OWORD *)(a1 + 144) = *(_OWORD *)a4;
  *(_OWORD *)(a1 + 160) = *(_OWORD *)(a4 + 16);
  *(_QWORD *)(a1 + 176) = *(_QWORD *)(a4 + 32);
  *(_DWORD *)(a1 + 184) = *(_DWORD *)(a4 + 40);
  *(_OWORD *)(a1 + 192) = *a5;
  v15 = a5[1];
  *(_DWORD *)(a1 + 224) = a6;
  *(_DWORD *)(a1 + 228) = a7;
  *(_DWORD *)(a1 + 232) = a10;
  *(_QWORD *)a1 = &CDeviceTextureTarget::`vftable'{for `IDeviceResourceMethodsT<CD2DResource,ID2DBitmap>'};
  *(_QWORD *)(a1 + 72) = &CDeviceTextureTarget::`vftable'{for `IDeviceResource'};
  *(_QWORD *)(a1 + 80) = &CDeviceTextureTarget::`vftable'{for `IPixelFormat'};
  *(_QWORD *)(a1 + 88) = &CDeviceTextureTarget::`vftable'{for `ID2DBitmapCacheSource'};
  *(_QWORD *)(a1 + 96) = &CSecondaryCrossAdapterDirectBitmap::`vftable'{for `IBitmapUnlock'};
  *(_QWORD *)(a1 + 240) = &CDeviceTextureTarget::`vftable'{for `IDeviceResource's `IDeviceTexture'};
  *(_QWORD *)(a1 + 248) = &CDeviceTextureTarget::`vftable'{for `IPixelFormat's `IDeviceTexture'};
  *(_QWORD *)(a1 + 256) = &CDeviceTextureTarget::`vftable'{for `IDeviceResource's `IDeviceTarget'};
  *(_QWORD *)(a1 + 264) = &CDeviceTextureTarget::`vftable'{for `IPixelFormat's `IDeviceTarget'};
  *(_DWORD *)(a1 + 236) = 0;
  *(_OWORD *)(a1 + 208) = v15;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_BYTE *)(a1 + 289) = a9;
  result = a1;
  *(_DWORD *)(a1 + 280) = 0;
  *(_BYTE *)(a1 + 288) = 0;
  *(_BYTE *)(a1 + 292) = 0;
  *(_DWORD *)(a1 + 284) = a8;
  *(_WORD *)(a1 + 290) = 1;
  return result;
}
