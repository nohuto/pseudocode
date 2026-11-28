/*
 * XREFs of ??0BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x18059A074
 * Callers:
 *     ??$FrameModule_CreateImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180166F00 (--$FrameModule_CreateImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVE.c)
 *     ??$FrameModule_CreateImpl@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18059AF08 (--$FrameModule_CreateImpl@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAV.c)
 * Callees:
 *     <none>
 */

Microsoft::Windows::FileExplorer::Banners::BannerBase *__fastcall Microsoft::Windows::FileExplorer::Banners::BannerBase::BannerBase(
        Microsoft::Windows::FileExplorer::Banners::BannerBase *this)
{
  DirectUI::Button::Button(this);
  *(_QWORD *)this = &Microsoft::Windows::FileExplorer::Banners::BannerBase::`vftable';
  *((_QWORD *)this + 26) = 0LL;
  *((_WORD *)this + 108) = 0;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  return this;
}
