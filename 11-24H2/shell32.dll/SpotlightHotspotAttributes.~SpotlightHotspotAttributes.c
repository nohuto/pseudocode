/*
 * XREFs of ??1SpotlightHotspotAttributes@@QEAA@XZ
 * Callers:
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ
 *     _CDesktopWallpaper::_RefreshCDMSpotlightHotspot_::_1_::dtor$2
 *     _GetSpotlightHotspotAttributes_::_1_::dtor$11
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1RelatedContentData@@QEAA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall SpotlightHotspotAttributes::~SpotlightHotspotAttributes(SpotlightHotspotAttributes *this)
{
  RelatedContentData *v2; // rdi
  RelatedContentData *v3; // rsi

  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)this + 13);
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
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)this + 8);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)this + 7);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)this + 6);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)this + 5);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)this + 4);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)this + 3);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)this + 2);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)this + 1);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)this);
}
