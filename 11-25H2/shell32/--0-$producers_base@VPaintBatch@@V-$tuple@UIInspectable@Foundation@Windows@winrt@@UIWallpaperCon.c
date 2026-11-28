/*
 * XREFs of ??0?$producers_base@VPaintBatch@@V?$tuple@UIInspectable@Foundation@Windows@winrt@@UIWallpaperConfiguration@@@std@@@impl@winrt@@QEAA@XZ @ 0x18006D73C
 * Callers:
 *     ??$create_and_initialize@VPaintBatch@@AEBV?$shared_ptr@USharedPaintingState@@@std@@@impl@winrt@@YAPEAVPaintBatch@@AEBV?$shared_ptr@USharedPaintingState@@@std@@@Z @ 0x18006CF70 (--$create_and_initialize@VPaintBatch@@AEBV-$shared_ptr@USharedPaintingState@@@std@@@impl@winrt@@.c)
 * Callees:
 *     ??0?$producer_convert@VSkipOwnerDisableSite@@UIServiceProvider@@X@impl@winrt@@QEAA@XZ @ 0x18006D770 (--0-$producer_convert@VSkipOwnerDisableSite@@UIServiceProvider@@X@impl@winrt@@QEAA@XZ.c)
 *     ??0?$producer_convert@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ @ 0x18006D794 (--0-$producer_convert@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ.c)
 */

_QWORD *__fastcall winrt::impl::producers_base<PaintBatch,std::tuple<winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>>::producers_base<PaintBatch,std::tuple<winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r8
  _QWORD *v3; // r8
  _QWORD *result; // rax

  winrt::impl::producer_convert<PaintBatch,winrt::Windows::Foundation::IInspectable,void>::producer_convert<PaintBatch,winrt::Windows::Foundation::IInspectable,void>(
    a1 + 8,
    a2,
    a1);
  winrt::impl::producer_convert<SkipOwnerDisableSite,IServiceProvider,void>::producer_convert<SkipOwnerDisableSite,IServiceProvider,void>(v2);
  result = v3;
  *v3 = &Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>::`vftable';
  return result;
}
