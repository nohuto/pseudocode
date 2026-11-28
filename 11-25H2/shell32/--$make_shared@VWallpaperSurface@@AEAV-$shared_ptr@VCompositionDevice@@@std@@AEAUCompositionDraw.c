/*
 * XREFs of ??$make_shared@VWallpaperSurface@@AEAV?$shared_ptr@VCompositionDevice@@@std@@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@std@@YA?AV?$shared_ptr@VWallpaperSurface@@@0@AEAV?$shared_ptr@VCompositionDevice@@@0@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@Z @ 0x1804FFA10
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x1801AF718 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x180087384 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800DD610 (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ??0WallpaperSurface@@QEAA@V?$shared_ptr@VCompositionDevice@@@std@@UCompositionDrawingSurface@Composition@UI@Windows@winrt@@M_NW4SurfaceType@0@@Z @ 0x1804FFEE0 (--0WallpaperSurface@@QEAA@V-$shared_ptr@VCompositionDevice@@@std@@UCompositionDrawingSurface@Com.c)
 */

_QWORD *__fastcall std::make_shared<WallpaperSurface,std::shared_ptr<CompositionDevice> &,winrt::Windows::UI::Composition::CompositionDrawingSurface &,float &,bool &>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rdi
  _QWORD *v8; // rax
  _QWORD *result; // rax
  _QWORD v10[3]; // [rsp+38h] [rbp-40h] BYREF
  _QWORD *v11; // [rsp+80h] [rbp+8h] BYREF

  v11 = a1;
  v6 = operator new(0x88uLL);
  v11 = v6;
  v7 = v6;
  if ( v6 )
  {
    *(_OWORD *)v6 = 0LL;
    v6[2] = 1;
    v6[3] = 1;
    *(_QWORD *)v6 = &std::_Ref_count_obj2<WallpaperSurface>::`vftable';
    v11 = (_QWORD *)*a3;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)&v11);
    v8 = std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v10, a2);
    WallpaperSurface::WallpaperSurface(v7 + 4, v8, &v11);
  }
  else
  {
    v7 = 0LL;
  }
  *a1 = v7 + 4;
  result = a1;
  a1[1] = v7;
  return result;
}
