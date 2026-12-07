/*
 * XREFs of ?CreateSectionBitmapSubRects@CGdiSpriteBitmap@@AEAAJII@Z
 * Callers:
 *     ?NeedsTiling@CGdiSpriteBitmap@@QEAA_NI@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$emplace_back@V?$com_ptr_t@V?$CWeakReference@VCGdiSpriteBitmap@@@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@V?$CWeakReference@VCGdiSpriteBitmap@@@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@V?$CWeakReference@VCGdiSpriteBitmap@@@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAAEAV?$com_ptr_t@V?$CWeakReference@VCGdiSpriteBitmap@@@@Uerr_returncode_policy@wil@@@wil@@$$QEAV23@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VIBitmapLock@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?attach@?$com_ptr_t@UIDisplayTarget@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXPEAUIDisplayTarget@Core@Display@Devices@Windows@@@Z
 *     ?Create@CBitmapResource@@SAJPEAVCComposition@@PEAVIBitmapRealization@@PEAPEAV1@@Z
 *     ?Create@CColorKeyBitmapRealization@@SAJPEAVIBitmapRealization@@AEBVCColorKey@@PEAPEAV2@@Z
 *     ?Create@CGDISubSectionBitmapRealization@@SAJPEAEAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@1IW4DXGI_FORMAT@@W4DXGI_ALPHA_MODE@@PEAPEAVIGDIBitmapRealization@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGdiSpriteBitmap::CreateSectionBitmapSubRects(CGdiSpriteBitmap *this)
{
  char *v1; // rdi
  int v2; // ebx
  __int64 *v3; // rdx
  unsigned int v5; // r14d
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  int v8; // r12d
  unsigned int i; // r15d
  unsigned int v10; // eax
  unsigned int v11; // eax
  int v12; // ecx
  signed __int32 v13; // eax
  struct IBitmapRealization *v14; // rbx
  signed __int32 v15; // eax
  signed __int32 v16; // eax
  __int64 *v17; // rdx
  struct CBitmapResource *v19; // [rsp+40h] [rbp-30h] BYREF
  struct IBitmapRealization *v20; // [rsp+48h] [rbp-28h] BYREF
  _DWORD v21[4]; // [rsp+50h] [rbp-20h] BYREF
  __int128 v22; // [rsp+60h] [rbp-10h] BYREF
  struct IBitmapRealization *v23; // [rsp+B0h] [rbp+40h] BYREF
  struct IBitmapRealization *v24; // [rsp+C8h] [rbp+58h] BYREF

  v1 = (char *)this + 456;
  v2 = 0;
  v3 = (__int64 *)*((_QWORD *)this + 58);
  if ( *((__int64 **)this + 57) != v3 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>>>(*(__int64 **)v1, v3);
    *((_QWORD *)v1 + 1) = *(_QWORD *)v1;
  }
  v5 = 0;
  *((_QWORD *)&v22 + 1) = *((_QWORD *)this + 54);
  *(_QWORD *)&v22 = 0LL;
LABEL_4:
  v6 = *((_DWORD *)this + 108);
  if ( v5 >= v6 )
  {
    if ( v2 >= 0 )
    {
      return (unsigned int)v2;
    }
  }
  else
  {
    v7 = v6 - v5;
    v8 = 2048;
    if ( v7 < 0x800 )
    {
      v8 = v7;
    }
    for ( i = 0; ; i += 2048 )
    {
      v10 = *((_DWORD *)this + 109);
      if ( i >= v10 )
      {
        v5 += 2048;
        goto LABEL_4;
      }
      v11 = v10 - i;
      v19 = 0LL;
      v24 = 0LL;
      v12 = 2048;
      v21[0] = v5;
      if ( v11 < 0x800 )
      {
        v12 = v11;
      }
      v21[1] = i;
      v23 = 0LL;
      v21[2] = v8 + v5;
      v21[3] = v12 + i;
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v23);
      v13 = CGDISubSectionBitmapRealization::Create(
              *((_QWORD *)this + 46),
              &v22,
              (__int64)v21,
              *((_DWORD *)this + 110),
              *((_DWORD *)this + 34),
              *((_DWORD *)this + 35),
              (unsigned __int64 *)&v23);
      v2 = v13;
      if ( v13 < 0 )
      {
        break;
      }
      v14 = v23;
      (*(void (__fastcall **)(struct IBitmapRealization *, char *))(*(_QWORD *)v23 + 128LL))(v23, (char *)this + 88);
      if ( *((_BYTE *)this + 155) )
      {
        v20 = 0LL;
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v20);
        v15 = CColorKeyBitmapRealization::Create(v14, (CGdiSpriteBitmap *)((char *)this + 376), &v20);
        v2 = v15;
        if ( v15 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x18Fu, 0LL);
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v20);
          goto LABEL_22;
        }
        wil::com_ptr_t<IBitmapLock,wil::err_returncode_policy>::operator=((__int64 *)&v24, (__int64 *)&v20);
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v20);
      }
      else
      {
        v23 = 0LL;
        wil::com_ptr_t<Windows::Devices::Display::Core::IDisplayTarget,wil::err_returncode_policy>::attach(
          (__int64 *)&v24,
          (__int64)v14);
      }
      v16 = CBitmapResource::Create(*((struct CComposition **)this + 3), v24, &v19);
      v2 = v16;
      if ( v16 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x199u, 0LL);
        goto LABEL_22;
      }
      std::vector<wil::com_ptr_t<CWeakReference<CGdiSpriteBitmap>,wil::err_returncode_policy>>::emplace_back<wil::com_ptr_t<CWeakReference<CGdiSpriteBitmap>,wil::err_returncode_policy>>(
        (__int64 **)v1,
        (__int64 *)&v19);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v23);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v24);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v19);
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x181u, 0LL);
LABEL_22:
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v23);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v24);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v19);
  }
  v17 = (__int64 *)*((_QWORD *)v1 + 1);
  if ( *(__int64 **)v1 != v17 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>>>(*(__int64 **)v1, v17);
    *((_QWORD *)v1 + 1) = *(_QWORD *)v1;
  }
  return (unsigned int)v2;
}
