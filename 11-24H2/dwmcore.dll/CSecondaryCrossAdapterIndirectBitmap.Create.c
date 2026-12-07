/*
 * XREFs of ?Create@CSecondaryCrossAdapterIndirectBitmap@@SAJPEAVCD2DResourceManager@@UD2D_SIZE_U@@PEAUID3D11Texture2D@@2AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@PEAPEAVCSecondaryD2DBitmap@@@Z
 * Callers:
 *     ?CreateSecondaryD2DBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@PEAVID2DBitmapCacheSource@@PEAPEAVCSecondaryD2DBitmap@@@Z
 * Callees:
 *     ??0?$com_ptr_t@VIMonitorTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVIMonitorTarget@@@Z
 *     ??0CSecondaryD2DBitmap@@IEAA@PEAVCD2DResourceManager@@UD2D_SIZE_U@@PEAUID3D11Texture2D@@AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@@Z
 *     ??1?$com_ptr_t@VCD3DVidMemOnlyTexture@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Initialize@CSecondaryD2DBitmap@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     MIDL_user_allocate
 */

__int64 __fastcall CSecondaryCrossAdapterIndirectBitmap::Create(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _OWORD *a6,
        int a7,
        int a8,
        struct CMILPoolResource *a9)
{
  struct CMILPoolResource *v9; // rsi
  _QWORD *v14; // rax
  _QWORD *v15; // rdi
  signed __int32 v16; // eax
  unsigned int v17; // ebx

  v9 = a9;
  *(_QWORD *)a9 = 0LL;
  v14 = MIDL_user_allocate(0x150uLL);
  v15 = v14;
  if ( v14 )
  {
    CSecondaryD2DBitmap::CSecondaryD2DBitmap((__int64)v14, a1, a2, a4, a5, a6, a7, a8);
    *v15 = &CSecondaryCrossAdapterIndirectBitmap::`vftable'{for `IDeviceResourceMethodsT<CD2DResource,ID2DBitmap>'};
    v15[9] = &CSecondaryCrossAdapterDirectBitmap::`vftable'{for `IDeviceResource'};
    v15[10] = &CDeviceTextureTarget::`vftable'{for `IPixelFormat'};
    v15[11] = &CSecondaryCrossAdapterIndirectBitmap::`vftable'{for `ID2DBitmapCacheSource'};
    v15[12] = &CSecondaryCrossAdapterDirectBitmap::`vftable'{for `IBitmapUnlock'};
    wil::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>(
      v15 + 41,
      a3);
    a9 = (struct CMILPoolResource *)v15;
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v15 + 1));
    v16 = CSecondaryD2DBitmap::Initialize((CD2DResourceManager **)v15);
    v17 = v16;
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x26u, 0LL);
    }
    else
    {
      a9 = 0LL;
      *(_QWORD *)v9 = v15;
    }
  }
  else
  {
    a9 = 0LL;
    v17 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x24u, 0LL);
  }
  wil::com_ptr_t<CD3DVidMemOnlyTexture,wil::err_returncode_policy>::~com_ptr_t<CD3DVidMemOnlyTexture,wil::err_returncode_policy>(&a9);
  return v17;
}
