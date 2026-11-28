/*
 * XREFs of ?CreateSpriteVisual@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18021FEA0
 * Callers:
 *     ??0WallpaperVisual@@QEAA@AEBUtagRECT@@V?$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretch@Composition@UI@Windows@winrt@@MMMMM@Z @ 0x1800DE8D4 (--0WallpaperVisual@@QEAA@AEBUtagRECT@@V-$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretc.c)
 *     ?GetMonitorVisual@PaintBatch@@AEAA?AUSpriteVisual@Composition@UI@Windows@winrt@@I@Z @ 0x1800E18D4 (-GetMonitorVisual@PaintBatch@@AEAA-AUSpriteVisual@Composition@UI@Windows@winrt@@I@Z.c)
 *     ?Initialize@CWallpaperWindow@@IEAAJPEAUHWND__@@@Z @ 0x180503FDC (-Initialize@CWallpaperWindow@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x18029CB54 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateSpriteVisual(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  _QWORD *result; // rax
  int v6; // [rsp+28h] [rbp-30h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h]
  _QWORD *v8; // [rsp+40h] [rbp-18h] BYREF

  v8 = a2;
  v3 = *a1;
  v8 = 0LL;
  v6 = 0;
  v7 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v3 + 176LL))(v3, &v8);
  if ( v4 < 0 )
    winrt::throw_hresult((unsigned int)v4, &v6);
  result = a2;
  *a2 = v8;
  return result;
}
