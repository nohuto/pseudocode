/*
 * XREFs of ?CreateDrawingSurface@?$consume_Windows_UI_Composition_ICompositionGraphicsDevice@UICompositionGraphicsDevice@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUSize@Foundation@Windows@3@AEBW4DirectXPixelFormat@DirectX@Graphics@63@AEBW4DirectXAlphaMode@8963@@Z
 * Callers:
 *     ?ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA?AUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEBU?$com_ptr@UIWICBitmapSource@@@6@@Z
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  signed int v13; // eax
  __int64 v14; // r8
  _QWORD *result; // rax
  unsigned int v16; // [rsp+38h] [rbp-30h] BYREF
  __int128 v17; // [rsp+40h] [rbp-28h]
  _QWORD *v18; // [rsp+50h] [rbp-18h] BYREF

  v18 = a2;
  v5 = *a1;
  v18 = 0LL;
  v8 = *a4;
  v9 = *v5;
  v16 = 0;
  v10 = *a5;
  v11 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD **))(v9 + 48);
  v12 = *a3;
  v17 = 0LL;
  v13 = v11(v5, v12, v8, v10, &v18);
  if ( v13 < 0 )
  {
    winrt::throw_hresult(v13, &v16, v14);
  }
  result = a2;
  *a2 = v18;
  return result;
}
