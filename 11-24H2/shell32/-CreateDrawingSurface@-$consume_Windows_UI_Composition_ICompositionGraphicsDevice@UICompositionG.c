/*
 * XREFs of ?CreateDrawingSurface@?$consume_Windows_UI_Composition_ICompositionGraphicsDevice@UICompositionGraphicsDevice@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUSize@Foundation@Windows@3@AEBW4DirectXPixelFormat@DirectX@Graphics@63@AEBW4DirectXAlphaMode@8963@@Z @ 0x1800E183C
 * Callers:
 *     ?ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA?AUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEBU?$com_ptr@UIWICBitmapSource@@@6@@Z @ 0x1800E149C (-ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA-AUCompositionDrawingSurface@Composition@U.c)
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x1801B5A18 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x18029CB54 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_UI_Composition_ICompositionGraphicsDevice<winrt::Windows::UI::Composition::ICompositionGraphicsDevice>::CreateDrawingSurface(
        __int64 **a1,
        _QWORD *a2,
        __int64 *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  __int64 *v5; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // r9
  __int64 (__fastcall *v11)(__int64 *, __int64, __int64, __int64, _QWORD **); // rax
  __int64 v12; // rdx
  int v13; // eax
  _QWORD *result; // rax
  int v15; // [rsp+38h] [rbp-30h] BYREF
  __int128 v16; // [rsp+40h] [rbp-28h]
  _QWORD *v17; // [rsp+50h] [rbp-18h] BYREF

  v17 = a2;
  v5 = *a1;
  v17 = 0LL;
  v8 = *a4;
  v9 = *v5;
  v15 = 0;
  v10 = *a5;
  v11 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD **))(v9 + 48);
  v12 = *a3;
  v16 = 0LL;
  v13 = v11(v5, v12, v8, v10, &v17);
  if ( v13 < 0 )
    winrt::throw_hresult((unsigned int)v13, &v15);
  result = a2;
  *a2 = v17;
  return result;
}
