/*
 * XREFs of ?EnsureCompositionResources@CCursorState@@QEAAXXZ
 * Callers:
 *     ?ProcessStateChanges@CCursorState@@QEAA_N_K@Z
 *     ?RenderContent@CCursorVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??$?4VCSystemMemoryBitmap@@Uerr_returncode_policy@wil@@X@?$com_ptr_t@VIBitmapSource@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV?$com_ptr_t@VCSystemMemoryBitmap@@Uerr_returncode_policy@wil@@@1@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?attach@?$com_ptr_t@UIDisplayTarget@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXPEAUIDisplayTarget@Core@Display@Devices@Windows@@@Z
 *     ?ColorConvertBitmap@CCursorState@@CA?AV?$com_ptr_t@VCSystemMemoryBitmap@@Uerr_returncode_policy@wil@@@wil@@PEAVCSystemMemoryBitmap@@@Z
 *     ?Create@CWICBitmapRealization@@SAJPEAUIWICBitmapSource@@PEAPEAVIBitmapRealization@@@Z
 *     ?EnsureShapeRectAndTransform@CCursorState@@AEAAX_N@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetSize@ShapeData@CCursorState@@QEBA?AUD2D_SIZE_U@@XZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?TryGetShape@CCursorState@@AEAA?AV?$shared_ptr@VShapeData@CCursorState@@@std@@AEBUD2D_SIZE_U@@W4DXGI_MODE_ROTATION@@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCursorState::EnsureCompositionResources(CCursorState *this)
{
  __int64 *v1; // rax
  __int64 *v3; // rdi
  bool v4; // zf
  void ***v5; // rax
  __int64 v6; // rdx
  __int64 *v7; // rdx
  int v8; // eax
  int v9; // eax
  int v10; // [rsp+20h] [rbp-20h]
  std::_Ref_count_base *v11; // [rsp+30h] [rbp-10h] BYREF
  std::_Ref_count_base *v12; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 (__fastcall ***v14)(_QWORD, GUID *, struct IWICBitmapSource **); // [rsp+60h] [rbp+20h] BYREF
  struct D2D_SIZE_U v15; // [rsp+68h] [rbp+28h] BYREF
  struct IWICBitmapSource *v16; // [rsp+70h] [rbp+30h] BYREF

  v1 = (__int64 *)*((_QWORD *)this + 23);
  if ( v1 )
  {
    v3 = (__int64 *)((char *)this + 128);
    if ( !*((_QWORD *)this + 16) )
    {
      v4 = *((_BYTE *)this + 89) == 0;
      v14 = 0LL;
      if ( v4 )
      {
        if ( *((_BYTE *)this + 122) )
        {
          CCursorState::ShapeData::GetSize((CCursorState::ShapeData *)v1, (__int64)&v15);
          v15.width += 6;
          v15.height += 6;
          CCursorState::TryGetShape(this, &v11, &v15, DXGI_MODE_ROTATION_IDENTITY, 1);
          if ( v11 )
          {
            wil::com_ptr_t<IBitmapSource,wil::err_returncode_policy>::operator=<CSystemMemoryBitmap,wil::err_returncode_policy,void>(
              (__int64 *)&v14,
              (__int64 *)v11 + 2);
          }
          else
          {
            v7 = (__int64 *)(*((_QWORD *)this + 23) + 16LL);
            *((_BYTE *)this + 123) = 0;
            wil::com_ptr_t<IBitmapSource,wil::err_returncode_policy>::operator=<CSystemMemoryBitmap,wil::err_returncode_policy,void>(
              (__int64 *)&v14,
              v7);
            *((_BYTE *)this + 122) = 0;
          }
          if ( v12 )
          {
            std::_Ref_count_base::_Decref(v12);
          }
        }
        else
        {
          wil::com_ptr_t<IBitmapSource,wil::err_returncode_policy>::operator=<CSystemMemoryBitmap,wil::err_returncode_policy,void>(
            (__int64 *)&v14,
            v1 + 2);
        }
      }
      else
      {
        v5 = CCursorState::ColorConvertBitmap((void ***)&v15, v1[2]);
        v6 = (__int64)*v5;
        *v5 = 0LL;
        wil::com_ptr_t<Windows::Devices::Display::Core::IDisplayTarget,wil::err_returncode_policy>::attach(
          (__int64 *)&v14,
          v6);
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v15);
      }
      v16 = 0LL;
      v8 = (**v14)(v14, &GUID_00000121_a8f2_4877_ba0a_fd2b6645fb94, &v16);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          316LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\cursor\\cursorstate.cpp",
          (const char *)(unsigned int)v8,
          v10);
      }
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v3);
      v9 = CWICBitmapRealization::Create(v16, (struct IBitmapRealization **)v3);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          320LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\cursor\\cursorstate.cpp",
          (const char *)(unsigned int)v9,
          v10);
      }
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v16);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v14);
    }
    CCursorState::EnsureShapeRectAndTransform(this, 0);
  }
}
