/*
 * XREFs of ?RotateShape@CCursorState@@AEAA?AV?$shared_ptr@VShapeData@CCursorState@@@std@@AEBV23@W4DXGI_MODE_ROTATION@@@Z
 * Callers:
 *     ?TryGetShape@CCursorState@@AEAA?AV?$shared_ptr@VShapeData@CCursorState@@@std@@AEBUD2D_SIZE_U@@W4DXGI_MODE_ROTATION@@_N@Z
 * Callees:
 *     ??$?4VCSystemMemoryBitmap@@Uerr_returncode_policy@wil@@X@?$com_ptr_t@VIBitmapSource@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV?$com_ptr_t@VCSystemMemoryBitmap@@Uerr_returncode_policy@wil@@@1@@Z
 *     ??$make_shared@VShapeData@CCursorState@@$$V@std@@YA?AV?$shared_ptr@VShapeData@CCursorState@@@0@XZ
 *     ??0?$com_ptr_t@VIMonitorTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVIMonitorTarget@@@Z
 *     ??0CSystemMemoryBitmap@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?GetImagingFactory@CComposition@@QEAAJPEAPEAUIWICImagingFactory@@@Z
 *     ?HrCreateBitmapFromWICBitmapSource@@YAJPEAUIWICBitmapSource@@PEAPEAVIBitmapSource@@@Z
 *     ?HrInit@CSystemMemoryBitmap@@QEAAJPEAVIBitmapSource@@PEAUWICRect@@_N@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall CCursorState::RotateShape(__int64 a1, _QWORD *a2, int **a3, int a4)
{
  CComposition *v4; // rcx
  __int64 v6; // rbx
  struct IWICImagingFactoryVtbl *lpVtbl; // rax
  unsigned int v10; // esi
  CSystemMemoryBitmap *v11; // rax
  struct ID3D11Texture2D *v12; // rax
  struct WICRect *v13; // r8
  const char *v14; // r9
  unsigned int v15; // esi
  unsigned int v16; // esi
  __int64 v17; // rsi
  int v18; // ecx
  struct IWICImagingFactory *v20; // [rsp+20h] [rbp-40h] BYREF
  struct IBitmapSource *v21; // [rsp+28h] [rbp-38h] BYREF
  struct IWICBitmapSource *v22; // [rsp+30h] [rbp-30h] BYREF
  int v23; // [rsp+38h] [rbp-28h] BYREF
  int v24; // [rsp+3Ch] [rbp-24h]
  CSystemMemoryBitmap *v25; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v26[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v28; // [rsp+80h] [rbp+20h] BYREF

  v4 = *(CComposition **)(a1 + 72);
  v6 = 0LL;
  v20 = 0LL;
  if ( (int)CComposition::GetImagingFactory(v4, &v20) >= 0 )
  {
    lpVtbl = v20->lpVtbl;
    v28 = 0LL;
    if ( ((int (__fastcall *)(struct IWICImagingFactory *, __int64 *))lpVtbl->CreateBitmapFlipRotator)(v20, &v28) < 0
      || (v10 = (a4 - (*a3)[2] + 4) % 4,
          (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v28 + 64LL))(
            v28,
            (*((_QWORD *)*a3 + 2) + 32LL) & -(__int64)(*((_QWORD *)*a3 + 2) != 0LL),
            v10) < 0) )
    {
      *a2 = 0LL;
      a2[1] = 0LL;
    }
    else
    {
      v22 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, struct IWICBitmapSource **))v28)(
             v28,
             &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
             &v22) >= 0 )
      {
        v21 = 0LL;
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v21);
        if ( (int)HrCreateBitmapFromWICBitmapSource(v22, &v21) >= 0 )
        {
          v11 = (CSystemMemoryBitmap *)operator new(0x98uLL);
          if ( v11 )
          {
            v12 = (struct ID3D11Texture2D *)CSystemMemoryBitmap::CSystemMemoryBitmap(v11);
          }
          else
          {
            v12 = 0LL;
          }
          wil::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>(
            &v25,
            v12);
          if ( (int)CSystemMemoryBitmap::HrInit(v25, v21, v13) >= 0 )
          {
            std::make_shared<CCursorState::ShapeData,>(v26);
            (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)(*((_QWORD *)*a3 + 2) + 120LL) + 32LL))(
              *((_QWORD *)*a3 + 2) + 120LL,
              &v23);
            v15 = v10 - 1;
            if ( v15 )
            {
              v16 = v15 - 1;
              if ( v16 )
              {
                if ( v16 != 1 )
                {
                  wil::details::in1diag3::_FailFast_Unexpected(
                    retaddr,
                    1150LL,
                    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\cursor\\cursorstate.cpp",
                    v14);
                }
                v17 = v26[0];
                *(_DWORD *)v26[0] = (*a3)[1];
                v18 = v23 - **a3;
              }
              else
              {
                v17 = v26[0];
                *(_DWORD *)v26[0] = v23 - **a3;
                v18 = v24 - (*a3)[1];
              }
            }
            else
            {
              v17 = v26[0];
              *(_DWORD *)v26[0] = v24 - (*a3)[1];
              v18 = **a3;
            }
            *(_DWORD *)(v17 + 4) = v18;
            *(_DWORD *)(v17 + 8) = a4;
            do
            {
              *(_BYTE *)(v17 + v6 + 12) = *((_BYTE *)*a3 + v6 + 12);
              ++v6;
            }
            while ( v6 < 2 );
            wil::com_ptr_t<IBitmapSource,wil::err_returncode_policy>::operator=<CSystemMemoryBitmap,wil::err_returncode_policy,void>(
              (__int64 *)(v17 + 16),
              (__int64 *)&v25);
            a2[1] = v26[1];
            *a2 = v17;
          }
          else
          {
            *a2 = 0LL;
            a2[1] = 0LL;
          }
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v25);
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
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v22);
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v28);
  }
  else
  {
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v20);
  return a2;
}
