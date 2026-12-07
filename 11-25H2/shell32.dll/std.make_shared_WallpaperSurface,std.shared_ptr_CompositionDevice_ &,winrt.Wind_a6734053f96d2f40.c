/*
 * XREFs of ??$make_shared@VWallpaperSurface@@AEAV?$shared_ptr@VCompositionDevice@@@std@@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@std@@YA?AV?$shared_ptr@VWallpaperSurface@@@0@AEAV?$shared_ptr@VCompositionDevice@@@0@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@Z
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z
 *     ??0WallpaperSurface@@QEAA@V?$shared_ptr@VCompositionDevice@@@std@@UCompositionDrawingSurface@Composition@UI@Windows@winrt@@M_NW4SurfaceType@0@@Z
 *     ??2@YAPEAX_K@Z
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ
 */

_QWORD *__fastcall std::make_shared<WallpaperSurface,std::shared_ptr<CompositionDevice> &,winrt::Windows::UI::Composition::CompositionDrawingSurface &,float &,bool &>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3,
        float *a4,
        char *a5)
{
  _DWORD *v9; // rax
  _DWORD *v10; // rdi
  float v11; // xmm6_4
  char v12; // bl
  _QWORD *v13; // rax
  _QWORD *result; // rax
  _QWORD v15[3]; // [rsp+38h] [rbp-40h] BYREF
  _QWORD *v16; // [rsp+80h] [rbp+8h] BYREF

  v16 = a1;
  v9 = operator new(0x88uLL);
  v16 = v9;
  v10 = v9;
  if ( v9 )
  {
    *(_OWORD *)v9 = 0LL;
    v9[2] = 1;
    v9[3] = 1;
    *(_QWORD *)v9 = &std::_Ref_count_obj2<WallpaperSurface>::`vftable';
    v11 = *a4;
    v12 = *a5;
    v16 = (_QWORD *)*a3;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)&v16);
    v13 = std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v15, a2);
    WallpaperSurface::WallpaperSurface(
      (__int64)(v10 + 4),
      v13,
      (winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v16,
      v11,
      v12,
      0);
  }
  else
  {
    v10 = 0LL;
  }
  *a1 = v10 + 4;
  result = a1;
  a1[1] = v10;
  return result;
}
