/*
 * XREFs of ?ScaleShape@CCursorState@@AEAA?AV?$shared_ptr@VShapeData@CCursorState@@@std@@AEBV23@AEBUD2D_SIZE_U@@@Z
 * Callers:
 *     ?TryGetShape@CCursorState@@AEAA?AV?$shared_ptr@VShapeData@CCursorState@@@std@@AEBUD2D_SIZE_U@@W4DXGI_MODE_ROTATION@@_N@Z
 * Callees:
 *     ??$?4VCSystemMemoryBitmap@@Uerr_returncode_policy@wil@@X@?$com_ptr_t@VIBitmapSource@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV?$com_ptr_t@VCSystemMemoryBitmap@@Uerr_returncode_policy@wil@@@1@@Z
 *     ??$make_shared@VShapeData@CCursorState@@$$V@std@@YA?AV?$shared_ptr@VShapeData@CCursorState@@@0@XZ
 *     ??0?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCachedTexture@@@Z
 *     ??0CSystemMemoryBitmap@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?GetImagingFactory@CComposition@@QEAAJPEAPEAUIWICImagingFactory@@@Z
 *     ?GetSize@ShapeData@CCursorState@@QEBA?AUD2D_SIZE_U@@XZ
 *     ?HrCreateBitmapFromWICBitmapSource@@YAJPEAUIWICBitmapSource@@PEAPEAVIBitmapSource@@@Z
 *     ?HrInit@CSystemMemoryBitmap@@QEAAJPEAVIBitmapSource@@PEAUWICRect@@_N@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall CCursorState::ScaleShape(
        __int64 a1,
        _QWORD *a2,
        CCursorState::ShapeData **a3,
        struct D2D_SIZE_U *a4)
{
  CComposition *v8; // rcx
  float width; // xmm6_4
  float v10; // xmm6_4
  float v11; // xmm7_4
  struct IWICImagingFactoryVtbl *lpVtbl; // rax
  CSystemMemoryBitmap *v13; // rax
  CSystemMemoryBitmap *v14; // rax
  struct WICRect *v15; // r8
  __int64 v16; // rbx
  float v17; // xmm0_4
  struct IBitmapSource *v19; // [rsp+30h] [rbp-50h] BYREF
  struct IWICBitmapSource *v20; // [rsp+38h] [rbp-48h] BYREF
  CSystemMemoryBitmap *v21; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v22[2]; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v23[2]; // [rsp+50h] [rbp-30h] BYREF
  float v24; // [rsp+B0h] [rbp+30h]
  __int64 v25; // [rsp+C0h] [rbp+40h] BYREF
  struct IWICImagingFactory *v26; // [rsp+C8h] [rbp+48h] BYREF

  CCursorState::ShapeData::GetSize(*a3, (__int64)v22);
  v8 = *(CComposition **)(a1 + 72);
  width = (float)(int)a4->width;
  v26 = 0LL;
  v10 = width / (float)v22[0];
  v11 = (float)(int)a4->height / (float)v22[1];
  if ( (int)CComposition::GetImagingFactory(v8, &v26) >= 0 )
  {
    lpVtbl = v26->lpVtbl;
    v25 = 0LL;
    if ( ((int (__fastcall *)(struct IWICImagingFactory *, __int64 *))lpVtbl->CreateBitmapScaler)(v26, &v25) < 0
      || (*(int (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int))(*(_QWORD *)v25 + 64LL))(
           v25,
           (*((_QWORD *)*a3 + 2) + 32LL) & -(__int64)(*((_QWORD *)*a3 + 2) != 0LL),
           a4->width,
           a4->height,
           *(_BYTE *)(a1 + 89) == 0 ? 3 : 0) < 0 )
    {
      *a2 = 0LL;
      a2[1] = 0LL;
    }
    else
    {
      v20 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, struct IWICBitmapSource **))v25)(
             v25,
             &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
             &v20) >= 0 )
      {
        v19 = 0LL;
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v19);
        if ( (int)HrCreateBitmapFromWICBitmapSource(v20, &v19) >= 0 )
        {
          v13 = (CSystemMemoryBitmap *)operator new(0x98uLL);
          if ( v13 )
          {
            v14 = CSystemMemoryBitmap::CSystemMemoryBitmap(v13);
          }
          else
          {
            v14 = 0LL;
          }
          wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>::com_ptr_t<CCachedTexture,wil::err_returncode_policy>(
            &v21,
            (__int64)v14);
          if ( (int)CSystemMemoryBitmap::HrInit(v21, v19, v15) >= 0 )
          {
            std::make_shared<CCursorState::ShapeData,>(v23);
            v16 = v23[0];
            v17 = (float)((float)*(int *)*a3 * v10) + 6291456.25;
            *(_DWORD *)v23[0] = (int)(LODWORD(v17) << 10) >> 11;
            v24 = (float)((float)*((int *)*a3 + 1) * v11) + 6291456.25;
            *(_DWORD *)(v16 + 4) = (int)(LODWORD(v24) << 10) >> 11;
            *(_DWORD *)(v16 + 8) = *((_DWORD *)*a3 + 2);
            *(_BYTE *)(v16 + 12) = 1;
            *(_BYTE *)(v16 + 13) = *((_BYTE *)*a3 + 13);
            wil::com_ptr_t<IBitmapSource,wil::err_returncode_policy>::operator=<CSystemMemoryBitmap,wil::err_returncode_policy,void>(
              (__int64 *)(v16 + 16),
              (__int64 *)&v21);
            a2[1] = v23[1];
            *a2 = v16;
          }
          else
          {
            *a2 = 0LL;
            a2[1] = 0LL;
          }
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v21);
        }
        else
        {
          *a2 = 0LL;
          a2[1] = 0LL;
        }
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v19);
      }
      else
      {
        *a2 = 0LL;
        a2[1] = 0LL;
      }
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v20);
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v25);
  }
  else
  {
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v26);
  return a2;
}
