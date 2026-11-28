/*
 * XREFs of ??1WallpaperSurface@@QEAA@XZ @ 0x1801E8160
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VWallpaperSurface@@@std@@EEAAXXZ @ 0x180219580 (-_Destroy@-$_Ref_count_obj2@VWallpaperSurface@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$event_revoker@UIMediaPlayer@Playback@Media@Windows@winrt@@$MP8type@?$abi@UIMediaPlayer@Playback@Media@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BNA@AA@impl@winrt@@QEAA@XZ @ 0x18022BFE0 (--1-$event_revoker@UIMediaPlayer@Playback@Media@Windows@winrt@@$MP8type@-$abi@UIMediaPlayer@Play.c)
 *     ??1?$event_revoker@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@$MP8type@?$abi@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BFI@AA@impl@winrt@@QEAA@XZ @ 0x18050004C (--1-$event_revoker@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@$MP8type@-$_ea_18050004C.c)
 */

void __fastcall WallpaperSurface::~WallpaperSurface(WallpaperSurface *this)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx

  __1__event_revoker_UIMediaPlaybackSession_Playback_Media_Windows_winrt___MP8type___abi_UIMediaPlaybackSession_Playback_Media_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BFI_AA_impl_winrt__QEAA_XZ((char *)this + 96);
  __1__event_revoker_UIMediaPlayer_Playback_Media_Windows_winrt___MP8type___abi_UIMediaPlayer_Playback_Media_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BNA_AA_impl_winrt__QEAA_XZ((char *)this + 80);
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 9);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 7);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((WallpaperSurface *)((char *)this + 40));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((WallpaperSurface *)((char *)this + 32));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((WallpaperSurface *)((char *)this + 16));
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
}
