/*
 * XREFs of ??1SpotlightHotspotAttributes@@QEAA@XZ @ 0x1804ECD80
 * Callers:
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ @ 0x1804EEB20 (-GetSpotlightHotspotAttributes@@YA-AUSpotlightHotspotAttributes@@XZ.c)
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x180501974 (-_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z.c)
 *     _GetSpotlightHotspotAttributes_::_1_::dtor$11 @ 0x1805F412F (_GetSpotlightHotspotAttributes_--_1_--dtor$11.c)
 *     _CDesktopWallpaper::_RefreshCDMSpotlightHotspot_::_1_::dtor$2 @ 0x1805F4B17 (_CDesktopWallpaper--_RefreshCDMSpotlightHotspot_--_1_--dtor$2.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800E06E8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E515C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??1RelatedContentData@@QEAA@XZ @ 0x1801B5384 (--1RelatedContentData@@QEAA@XZ.c)
 */

void __fastcall SpotlightHotspotAttributes::~SpotlightHotspotAttributes(SpotlightHotspotAttributes *this)
{
  RelatedContentData *v2; // rdi
  RelatedContentData *v3; // rsi

  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)this + 13);
  v2 = (RelatedContentData *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    v3 = (RelatedContentData *)*((_QWORD *)this + 11);
    while ( v2 != v3 )
    {
      RelatedContentData::~RelatedContentData(v2);
      v2 = (RelatedContentData *)((char *)v2 + 64);
    }
    std::_Deallocate<16,0>(
      *((char **)this + 10),
      (const struct std::nothrow_t *)((*((_QWORD *)this + 12) - *((_QWORD *)this + 10)) & 0xFFFFFFFFFFFFFFC0uLL));
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)this + 8);
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)this + 7);
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)this + 6);
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)this + 5);
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)this + 4);
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)this + 3);
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)this + 2);
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)this + 1);
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)this);
}
