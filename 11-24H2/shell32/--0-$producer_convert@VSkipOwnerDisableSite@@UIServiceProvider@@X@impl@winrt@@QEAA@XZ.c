/*
 * XREFs of ??0?$producer_convert@VSkipOwnerDisableSite@@UIServiceProvider@@X@impl@winrt@@QEAA@XZ @ 0x18003EC10
 * Callers:
 *     ??0?$producers_base@VPaintBatch@@V?$tuple@UIInspectable@Foundation@Windows@winrt@@UIWallpaperConfiguration@@@std@@@impl@winrt@@QEAA@XZ @ 0x18003EBDC (--0-$producers_base@VPaintBatch@@V-$tuple@UIInspectable@Foundation@Windows@winrt@@UIWallpaperCon.c)
 *     ??0?$producers_base@VSkipOwnerDisableSite@@V?$tuple@UIServiceProvider@@@std@@@impl@winrt@@QEAA@XZ @ 0x18044FD30 (--0-$producers_base@VSkipOwnerDisableSite@@V-$tuple@UIServiceProvider@@@std@@@impl@winrt@@QEAA@X.c)
 * Callees:
 *     ??0?$producer@VSkipOwnerDisableSite@@UIServiceProvider@@X@impl@winrt@@QEAA@XZ @ 0x18003ED20 (--0-$producer@VSkipOwnerDisableSite@@UIServiceProvider@@X@impl@winrt@@QEAA@XZ.c)
 */

_QWORD *winrt::impl::producer_convert<SkipOwnerDisableSite,IServiceProvider,void>::producer_convert<SkipOwnerDisableSite,IServiceProvider,void>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  winrt::impl::producer<SkipOwnerDisableSite,IServiceProvider,void>::producer<SkipOwnerDisableSite,IServiceProvider,void>();
  result = v0;
  *v0 = &Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>::`vftable';
  return result;
}
