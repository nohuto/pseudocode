/*
 * XREFs of ?Create@CDeviceTextureTarget@@SAJPEAVCD2DResourceManager@@PEAUID3D11Texture2D@@AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@M_NPEAPEAVIDeviceTextureTarget@@@Z
 * Callers:
 *     ?CreateDeviceTextureTarget@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@PEAPEAVIDeviceTextureTarget@@@Z
 *     ?CreateDeviceTextureTarget@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@W4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@M_NPEAPEAVIDeviceTextureTarget@@@Z
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@W4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MPEAPEAVIRenderTargetBitmap@@@Z
 *     ?CreateScratchRenderTargetBitmap@CD3DDevice@@IEAAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@PEAPEAVCScratchRenderTargetBitmap@@@Z
 * Callees:
 *     ??$?0$$V@?$CDeviceResourceT@V?$CMILCOMBaseT@VIDeviceResource@@V1@VCMilObjectDeleter@@@@@@IEAA@XZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Initialize@CDeviceTextureTarget@@MEAAJXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

__int64 __fastcall CDeviceTextureTarget::Create(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4,
        int a5,
        int a6,
        int a7,
        char a8,
        __int64 *a9)
{
  _OWORD *v13; // rax
  _OWORD *v14; // rbx
  __int64 v15; // rcx
  __int128 v16; // xmm1
  signed __int32 v17; // eax
  unsigned int v18; // edi

  *a9 = 0LL;
  if ( (*(_BYTE *)(a3 + 32) & 0x20) != 0 )
  {
    v13 = MIDL_user_allocate(0x128uLL);
    v14 = v13;
    if ( v13 )
    {
      CDeviceResourceT<CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>>::CDeviceResourceT<CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>>(v13);
      *(_QWORD *)(v15 + 40) = a1;
      *(_QWORD *)v15 = &CD2DBitmap::`vftable'{for `IDeviceResourceMethodsT<CD2DResource,ID2DBitmap>'};
      *(_QWORD *)(v15 + 72) = &CD2DBitmap::`vftable'{for `IDeviceResource'};
      *(_QWORD *)(v15 + 80) = &CDeviceTextureTarget::`vftable'{for `IPixelFormat'};
      *(_QWORD *)(v15 + 88) = &CD2DBitmap::`vftable'{for `ID2DBitmapCacheSource'};
      *(_QWORD *)(v15 + 96) = &CSecondaryCrossAdapterDirectBitmap::`vftable'{for `IBitmapUnlock'};
      *(_WORD *)(v15 + 48) = 0;
      *(_BYTE *)(v15 + 50) = 0;
      *(_QWORD *)(v15 + 104) = a2;
      if ( a2 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      }
      *((_QWORD *)v14 + 14) = 0LL;
      *((_QWORD *)v14 + 15) = 0LL;
      *((_QWORD *)v14 + 16) = 0LL;
      *((_QWORD *)v14 + 17) = 0LL;
      v14[9] = *(_OWORD *)a3;
      v14[10] = *(_OWORD *)(a3 + 16);
      *((_QWORD *)v14 + 22) = *(_QWORD *)(a3 + 32);
      *((_DWORD *)v14 + 46) = *(_DWORD *)(a3 + 40);
      v14[12] = *a4;
      v16 = a4[1];
      *((_DWORD *)v14 + 56) = a5;
      *((_DWORD *)v14 + 57) = a6;
      *(_QWORD *)v14 = &CDeviceTextureTarget::`vftable'{for `IDeviceResourceMethodsT<CD2DResource,ID2DBitmap>'};
      *((_QWORD *)v14 + 9) = &CDeviceTextureTarget::`vftable'{for `IDeviceResource'};
      *((_QWORD *)v14 + 10) = &CDeviceTextureTarget::`vftable'{for `IPixelFormat'};
      *((_QWORD *)v14 + 11) = &CDeviceTextureTarget::`vftable'{for `ID2DBitmapCacheSource'};
      *((_QWORD *)v14 + 12) = &CSecondaryCrossAdapterDirectBitmap::`vftable'{for `IBitmapUnlock'};
      *((_QWORD *)v14 + 30) = &CDeviceTextureTarget::`vftable'{for `IDeviceResource's `IDeviceTexture'};
      *((_QWORD *)v14 + 31) = &CDeviceTextureTarget::`vftable'{for `IPixelFormat's `IDeviceTexture'};
      *((_QWORD *)v14 + 32) = &CDeviceTextureTarget::`vftable'{for `IDeviceResource's `IDeviceTarget'};
      *((_QWORD *)v14 + 33) = &CDeviceTextureTarget::`vftable'{for `IPixelFormat's `IDeviceTarget'};
      v14[13] = v16;
      *((_QWORD *)v14 + 29) = 0LL;
      *((_QWORD *)v14 + 34) = 0LL;
      *((_BYTE *)v14 + 289) = a8;
      *((_DWORD *)v14 + 71) = a7;
      *((_DWORD *)v14 + 70) = 0;
      *((_BYTE *)v14 + 288) = 0;
      *((_WORD *)v14 + 145) = 1;
      *((_BYTE *)v14 + 292) = 0;
      CMILRefCountImpl::AddReference((CMILRefCountImpl *)((char *)v14 + 8));
      v17 = CDeviceTextureTarget::Initialize((CDeviceTextureTarget *)v14);
      v18 = v17;
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x2Bu, 0LL);
        CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease((struct CMILPoolResource *)v14);
      }
      else
      {
        *a9 = (unsigned __int64)(v14 + 15) & -(__int64)(v14 != 0LL);
      }
    }
    else
    {
      v18 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x29u, 0LL);
    }
  }
  else
  {
    v18 = -2003292287;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F81, 0x1Eu, 0LL);
  }
  return v18;
}
