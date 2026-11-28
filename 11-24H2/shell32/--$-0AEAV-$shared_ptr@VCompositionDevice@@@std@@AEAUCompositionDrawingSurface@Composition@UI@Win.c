/*
 * XREFs of ??$?0AEAV?$shared_ptr@VCompositionDevice@@@std@@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@?$_Ref_count_obj2@VWallpaperSurface@@@std@@QEAA@AEAV?$shared_ptr@VCompositionDevice@@@1@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@Z @ 0x1804F1A50
 * Callers:
 *     ??$make_shared@VWallpaperSurface@@AEAV?$shared_ptr@VCompositionDevice@@@std@@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@std@@YA?AV?$shared_ptr@VWallpaperSurface@@@0@AEAV?$shared_ptr@VCompositionDevice@@@0@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@Z @ 0x1804F2600 (--$make_shared@VWallpaperSurface@@AEAV-$shared_ptr@VCompositionDevice@@@std@@AEAUCompositionDraw.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18003D084 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800ACF94 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800DEEAC (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 */

__int64 __fastcall std::_Ref_count_obj2<WallpaperSurface>::_Ref_count_obj2<WallpaperSurface>(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        int *a4,
        char *a5)
{
  char *v7; // rax
  __int64 v8; // rbx
  int v9; // xmm6_4
  char v10; // si
  _QWORD *v11; // rax
  _QWORD *v12; // rdi
  std::_Ref_count_base *v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<WallpaperSurface>::`vftable';
  v7 = a5;
  v9 = *a4;
  a5 = (char *)*a3;
  v8 = (__int64)a5;
  v10 = *v7;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)&a5);
  v11 = std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v15, a2);
  *(_QWORD *)(a1 + 16) = 0LL;
  v12 = v11;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 16) = *v11;
  *(_QWORD *)(a1 + 24) = v11[1];
  *v11 = 0LL;
  v11[1] = 0LL;
  *(_QWORD *)(a1 + 32) = v8;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)(a1 + 32));
  *(_DWORD *)(a1 + 40) = v9;
  *(_BYTE *)(a1 + 44) = v10;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  v13 = (std::_Ref_count_base *)v12[1];
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&a5);
  return a1;
}
