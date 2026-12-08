/*
 * XREFs of ?CreateSubResourceBitmap@CD2DBitmap@@QEAAJIPEAPEAV1@@Z
 * Callers:
 *     ?EnsureD2DBitmap@CDxHandleStereoBitmapRealization@@MEAAJXZ
 * Callees:
 *     ??0CD2DBitmap@@IEAA@PEAVCD2DResourceManager@@_NPEAUID3D11Texture2D@@AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@I@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCDeviceTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDeviceTexture@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

__int64 __fastcall CD2DBitmap::CreateSubResourceBitmap(CD2DBitmap *this, __int64 a2, struct CD2DBitmap **a3)
{
  bool v4; // zf
  signed __int32 v6; // eax
  DWORD v7; // ebx
  __int64 v8; // rax
  struct CD2DBitmap *v9; // rax
  unsigned int v11; // [rsp+20h] [rbp-38h]
  struct CD2DBitmap *v12; // [rsp+70h] [rbp+18h] BYREF

  *a3 = 0LL;
  v4 = *((_DWORD *)this + 58) == 0;
  v12 = 0LL;
  if ( !v4 || *((_DWORD *)this + 39) <= 1u )
  {
    v7 = -2147024809;
    v11 = 401;
    goto LABEL_13;
  }
  v6 = (*(__int64 (__fastcall **)(CD2DBitmap *, __int64))(*(_QWORD *)this + 24LL))(this, a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x194u, 0LL);
  }
  else
  {
    if ( (*((_DWORD *)this + 44) & 0x400000) != 0 )
    {
      v7 = -2147024891;
      v11 = 409;
LABEL_13:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, v11, 0LL);
      goto LABEL_14;
    }
    v8 = (__int64)MIDL_user_allocate(0xF0uLL);
    if ( v8 )
    {
      v8 = CD2DBitmap::CD2DBitmap(
             v8,
             *((_QWORD *)this + 5),
             0LL,
             *((_QWORD *)this + 13),
             (__int64)this + 144,
             (_OWORD *)this + 12,
             *((_DWORD *)this + 56),
             *((_DWORD *)this + 57),
             1);
    }
    wil::com_ptr_t<CDeviceTexture,wil::err_returncode_policy>::operator=((__int64 *)&v12, v8);
    v9 = v12;
    if ( !v12 )
    {
      v7 = -2147024882;
      v11 = 420;
      goto LABEL_13;
    }
    v12 = 0LL;
    *a3 = v9;
  }
LABEL_14:
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v12);
  return v7;
}
