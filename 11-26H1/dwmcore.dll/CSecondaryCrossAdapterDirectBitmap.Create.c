/*
 * XREFs of ?Create@CSecondaryCrossAdapterDirectBitmap@@SAJPEAVCD2DResourceManager@@UD2D_SIZE_U@@PEAUID3D11Texture2D@@AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@PEAPEAVCSecondaryD2DBitmap@@@Z
 * Callers:
 *     ?CreateSecondaryD2DBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@PEAVID2DBitmapCacheSource@@PEAPEAVCSecondaryD2DBitmap@@@Z
 * Callees:
 *     ??0CSecondaryCrossAdapterDirectBitmap@@IEAA@PEAVCD2DResourceManager@@UD2D_SIZE_U@@PEAUID3D11Texture2D@@AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@@Z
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
        volatile signed __int32 *a8)
{
  volatile signed __int32 *v8; // rsi
  _QWORD *v13; // rax
  volatile signed __int32 *v14; // rax
  CD2DResourceManager **v15; // rdi
  signed __int32 v16; // eax
  unsigned int v17; // ebx

  v8 = a8;
  *(_QWORD *)a8 = 0LL;
  v13 = MIDL_user_allocate(0x148uLL);
  if ( !v13 )
  {
    a8 = 0LL;
    goto LABEL_7;
  }
  v14 = (volatile signed __int32 *)CSecondaryCrossAdapterDirectBitmap::CSecondaryCrossAdapterDirectBitmap(
                                     v13,
                                     a1,
                                     a2,
                                     a3,
                                     a4,
                                     a5,
                                     a6,
                                     a7);
  a8 = v14;
  v15 = (CD2DResourceManager **)v14;
  if ( !v14 )
  {
LABEL_7:
    v17 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x23u, 0LL);
    goto LABEL_8;
  }
  CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v14 + 2));
  v16 = CSecondaryD2DBitmap::Initialize(v15);
  v17 = v16;
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x25u, 0LL);
  }
  else
  {
    a8 = 0LL;
    *(_QWORD *)v8 = v15;
  }
LABEL_8:
  wil::com_ptr_t<CD3DVidMemOnlyTexture,wil::err_returncode_policy>::~com_ptr_t<CD3DVidMemOnlyTexture,wil::err_returncode_policy>(&a8);
  return v17;
}
