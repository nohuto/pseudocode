/*
 * XREFs of ??0WallpaperSurface@@QEAA@V?$shared_ptr@VCompositionDevice@@@std@@UCompositionDrawingSurface@Composition@UI@Windows@winrt@@M_NW4SurfaceType@0@@Z @ 0x1804FFEE0
 * Callers:
 *     ??$make_shared@VWallpaperSurface@@AEAV?$shared_ptr@VCompositionDevice@@@std@@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@std@@YA?AV?$shared_ptr@VWallpaperSurface@@@0@AEAV?$shared_ptr@VCompositionDevice@@@0@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@Z @ 0x1804FFA10 (--$make_shared@VWallpaperSurface@@AEAV-$shared_ptr@VCompositionDevice@@@std@@AEAUCompositionDraw.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800DD610 (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 */

__int64 __fastcall WallpaperSurface::WallpaperSurface(
        __int64 a1,
        _QWORD *a2,
        winrt::Windows::UI::Composition::ICompositionEffectFactory *a3,
        float a4,
        char a5,
        int a6)
{
  __int64 *v9; // rcx
  std::_Ref_count_base *v10; // rcx

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = *a2;
  *(_QWORD *)(a1 + 8) = a2[1];
  v9 = (__int64 *)(a1 + 16);
  *a2 = 0LL;
  a2[1] = 0LL;
  *v9 = *(_QWORD *)a3;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(v9);
  *(_BYTE *)(a1 + 28) = a5;
  *(_DWORD *)(a1 + 112) = a6;
  *(float *)(a1 + 24) = a4;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  v10 = (std::_Ref_count_base *)a2[1];
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(a3);
  return a1;
}
