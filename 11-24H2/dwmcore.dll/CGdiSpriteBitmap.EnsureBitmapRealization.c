/*
 * XREFs of ?EnsureBitmapRealization@CGdiSpriteBitmap@@AEAA_NXZ
 * Callers:
 *     ?FillShapeWithBitmap@CDrawingContext@@QEAAJPEAVIBitmapResource@@AEBVCMILMatrix@@AEBVCShape@@_NH@Z
 *     ?ProcessLegacyTokens@CGlobalSurfaceManager@@AEAAJXZ
 *     ?RenderContent@CWindowNode@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?SetSurface@?$CGdiSpriteBitmapGeneratedT@VCGdiSpriteBitmap@@VCResource@@@@QEAAJPEAUHLSURF__@@@Z
 *     ?TryGetBitmapRealization@CGdiSpriteBitmap@@UEAAPEAVIBitmapRealization@@XZ
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateDeviceBitmap@CGdiSpriteBitmap@@AEAAJPEAXU_LUID@@II@Z
 *     ?CreateSectionBitmap@CGdiSpriteBitmap@@AEAAJPEAXII@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterForSignaling@CGdiSpriteBitmap@@AEAAJXZ
 *     ?ReleaseBitmapRealization@CGdiSpriteBitmap@@AEAA_NXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetMargins@CColorKeyBitmapRealization@@UEAAXAEBU_MARGINS@@@Z
 *     ?UnRegisterWithSurfaceManager@CGdiSpriteBitmap@@AEAAXXZ
 *     ?UpdatePixelFormat@CGdiSpriteBitmap@@AEAAXW4DXGI_FORMAT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CGdiSpriteBitmap::EnsureBitmapRealization(CGdiSpriteBitmap *this)
{
  int v2; // esi
  void *v3; // rcx
  signed __int32 DeviceBitmap; // r14d
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned int v7; // r15d
  UINT32 v8; // r12d
  void *v9; // rbx
  signed __int32 SectionBitmap; // eax
  signed __int32 v11; // eax
  CColorKeyBitmapRealization *v12; // rcx
  void (__fastcall *v13)(CColorKeyBitmapRealization *, const struct _MARGINS *); // rax
  __int64 *v14; // r15
  __int64 *i; // r12
  __int128 v17; // kr00_16
  __int64 v18; // rsi
  int (__fastcall *v19)(__int64, int (__fastcall ****)(_QWORD, GUID *, __int64 **)); // rbx
  __int64 v20; // rax
  __int64 *v21; // [rsp+38h] [rbp-39h] BYREF
  int (__fastcall ***v22)(_QWORD, GUID *, __int64 **); // [rsp+40h] [rbp-31h] BYREF
  int v23; // [rsp+48h] [rbp-29h] BYREF
  unsigned int v24[4]; // [rsp+4Ch] [rbp-25h]
  _DWORD v25[7]; // [rsp+5Ch] [rbp-15h] BYREF
  _MARGINS v26; // [rsp+78h] [rbp+7h] BYREF
  __int128 v27; // [rsp+88h] [rbp+17h] BYREF

  if ( *((_QWORD *)this + 56) )
  {
    return *((_QWORD *)this + 56) != 0LL;
  }
  v2 = *((_DWORD *)this + 34);
  v3 = (void *)*((_QWORD *)this + 45);
  DeviceBitmap = 0;
  if ( v3 )
  {
    CloseHandle(v3);
    *((_QWORD *)this + 45) = 0LL;
  }
  if ( *((_QWORD *)this + 52) )
  {
    *((_QWORD *)this + 52) = 0LL;
  }
  CGdiSpriteBitmap::ReleaseBitmapRealization(this);
  v5 = *((_QWORD *)this + 16);
  v23 = 0;
  *(_OWORD *)v24 = 0LL;
  v6 = *(_QWORD *)(v5 + 24);
  memset(v25, 0, sizeof(v25));
  if ( (unsigned int)DwmGetSurfaceData(v6, (__int64)&v23) )
  {
    v7 = v24[0];
    v8 = v24[1];
    if ( v23 == 1 )
    {
      v9 = *(void **)&v25[5];
      *((_DWORD *)this + 110) = v24[3];
      CGdiSpriteBitmap::UpdatePixelFormat(this, v2);
      CGdiSpriteBitmap::UnRegisterWithSurfaceManager(this);
      SectionBitmap = CGdiSpriteBitmap::CreateSectionBitmap(this, v9, v7, v8);
      DeviceBitmap = SectionBitmap;
      if ( SectionBitmap >= 0 )
      {
LABEL_9:
        if ( *((_QWORD *)this + 56) )
        {
          v11 = CGdiSpriteBitmap::RegisterForSignaling(this);
          DeviceBitmap = v11;
          if ( v11 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0xCDu, 0LL);
          }
        }
        goto LABEL_12;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, SectionBitmap, 0xB5u, 0LL);
    }
    else if ( v23 == 2 )
    {
      v17 = *(_OWORD *)&v25[3];
      *((_DWORD *)this + 110) = v24[3];
      CGdiSpriteBitmap::UpdatePixelFormat(this, 87);
      DeviceBitmap = CGdiSpriteBitmap::CreateDeviceBitmap(this, *((void **)&v17 + 1), (struct _LUID)v17, v7, v8);
      goto LABEL_9;
    }
  }
  else
  {
    GetLastError();
  }
LABEL_12:
  v12 = (CColorKeyBitmapRealization *)*((_QWORD *)this + 56);
  if ( v12 )
  {
    v13 = *(void (__fastcall **)(CColorKeyBitmapRealization *, const struct _MARGINS *))(*(_QWORD *)v12 + 120LL);
    v26 = *(_MARGINS *)((char *)this + 88);
    if ( v13 == CColorKeyBitmapRealization::SetMargins )
    {
      CColorKeyBitmapRealization::SetMargins(v12, &v26);
    }
    else
    {
      v13(v12, &v26);
    }
    v14 = (__int64 *)*((_QWORD *)this + 57);
    for ( i = (__int64 *)*((_QWORD *)this + 58); v14 != i; ++v14 )
    {
      v18 = *v14;
      v22 = 0LL;
      v21 = 0LL;
      v19 = *(int (__fastcall **)(__int64, int (__fastcall ****)(_QWORD, GUID *, __int64 **)))(*(_QWORD *)(v18 + 72)
                                                                                             + 64LL);
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v22);
      if ( v19(v18 + 72, &v22) >= 0 )
      {
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v21);
        if ( (**v22)(v22, &GUID_360f17f1_1aef_46a7_97ac_b5cc426e0309, &v21) >= 0 )
        {
          v20 = *v21;
          v27 = *(_OWORD *)((char *)this + 88);
          (*(void (__fastcall **)(__int64 *, __int128 *))(v20 + 120))(v21, &v27);
        }
      }
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v21);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v22);
    }
  }
  if ( DeviceBitmap < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DeviceBitmap, 0xC7u, 0LL);
  }
  return *((_QWORD *)this + 56) != 0LL;
}
