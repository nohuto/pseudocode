/*
 * XREFs of _CTranscodedImage::CTranscodedImage_::_1_::dtor$12
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@AEAAXXZ
 */

void __fastcall CTranscodedImage::CTranscodedImage_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  std::vector<std::shared_ptr<WallpaperVisual>>::_Tidy(*(_QWORD *)(a2 + 48) + 1728LL);
}
