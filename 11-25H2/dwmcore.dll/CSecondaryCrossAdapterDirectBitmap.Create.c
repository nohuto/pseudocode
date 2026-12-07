/*
 * XREFs of ?Create@CSecondaryCrossAdapterDirectBitmap@@SAJPEAVCD2DResourceManager@@UD2D_SIZE_U@@PEAUID3D11Texture2D@@AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@PEAPEAVCSecondaryD2DBitmap@@@Z
 * Callers:
 *     ?CreateSecondaryD2DBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@PEAVID2DBitmapCacheSource@@PEAPEAVCSecondaryD2DBitmap@@@Z
 * Callees:
 *     ??0CSecondaryD2DBitmap@@IEAA@PEAVCD2DResourceManager@@UD2D_SIZE_U@@PEAUID3D11Texture2D@@AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@@Z
 *     ??1?$com_ptr_t@VCD3DVidMemOnlyTexture@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Initialize@CSecondaryD2DBitmap@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     MIDL_user_allocate
 */

__int64 __fastcall CSecondaryCrossAdapterDirectBitmap::Create(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _OWORD *a5,
        int a6,
        int a7,
        struct CMILPoolResource *a8)
{
  struct CMILPoolResource *v8; // rsi
  _QWORD *v13; // rax
  _QWORD *v14; // rdi
  signed __int32 v15; // eax
  unsigned int v16; // ebx

  v8 = a8;
  *(_QWORD *)a8 = 0LL;
  v13 = MIDL_user_allocate(0x148uLL);
  v14 = v13;
  if ( v13 )
  {
    CSecondaryD2DBitmap::CSecondaryD2DBitmap((__int64)v13, a1, a2, a3, a4, a5, a6, a7);
    a8 = (struct CMILPoolResource *)v14;
    *v14 = &CSecondaryCrossAdapterDirectBitmap::`vftable'{for `IDeviceResourceMethodsT<CD2DResource,ID2DBitmap>'};
    v14[9] = &CSecondaryCrossAdapterDirectBitmap::`vftable'{for `IDeviceResource'};
    v14[10] = &CDeviceTextureTarget::`vftable'{for `IPixelFormat'};
    v14[11] = &CSecondaryCrossAdapterIndirectBitmap::`vftable'{for `ID2DBitmapCacheSource'};
    v14[12] = &CSecondaryCrossAdapterDirectBitmap::`vftable'{for `IBitmapUnlock'};
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v14 + 1));
    v15 = CSecondaryD2DBitmap::Initialize((CD2DResourceManager **)v14);
    v16 = v15;
    if ( v15 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x25u, 0LL);
    }
    else
    {
      a8 = 0LL;
      *(_QWORD *)v8 = v14;
    }
  }
  else
  {
    a8 = 0LL;
    v16 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x23u, 0LL);
  }
  wil::com_ptr_t<CD3DVidMemOnlyTexture,wil::err_returncode_policy>::~com_ptr_t<CD3DVidMemOnlyTexture,wil::err_returncode_policy>(&a8);
  return v16;
}
