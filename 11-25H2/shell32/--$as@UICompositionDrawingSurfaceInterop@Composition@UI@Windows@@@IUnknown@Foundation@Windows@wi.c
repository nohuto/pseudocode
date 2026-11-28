/*
 * XREFs of ??$as@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ @ 0x1801D669C
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x1801AF718 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 * Callees:
 *     ??$as@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1800E09A8 (--$as@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@Utype@-$abi@UIUnknown@Foundatio.c)
 */

_QWORD *__fastcall winrt::Windows::Foundation::IUnknown::as<Windows::UI::Composition::ICompositionDrawingSurfaceInterop>(
        __int64 (__fastcall ****a1)(_QWORD, void *, _QWORD **),
        _QWORD *a2)
{
  winrt::impl::as<Windows::UI::Composition::ICompositionDrawingSurfaceInterop,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    a2,
    *a1);
  return a2;
}
