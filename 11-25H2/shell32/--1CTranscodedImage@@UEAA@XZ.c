/*
 * XREFs of ??1CTranscodedImage@@UEAA@XZ @ 0x18050011C
 * Callers:
 *     ??1CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@XZ @ 0x18022E6E0 (--1CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@XZ.c)
 *     ??_ECTranscodedImage@@UEAAPEAXI@Z @ 0x180500CB0 (--_ECTranscodedImage@@UEAAPEAXI@Z.c)
 *     ?s_RefreshRemoteWallpaperCacheWorker@CTranscodedImage@@KAJAEBURemoteRefreshContext@1@@Z @ 0x18050730C (-s_RefreshRemoteWallpaperCacheWorker@CTranscodedImage@@KAJAEBURemoteRefreshContext@1@@Z.c)
 *     _CMultimonWallpaperState::CMultimonWallpaperEntry::CMultimonWallpaperEntry_::_1_::dtor$0 @ 0x180602C5D (_CMultimonWallpaperState--CMultimonWallpaperEntry--CMultimonWallpaperEntry_--_1_--dtor$0.c)
 *     _CTranscodedImage::s_RefreshRemoteWallpaperCacheWorker_::_1_::dtor$0 @ 0x18060B4B8 (_CTranscodedImage--s_RefreshRemoteWallpaperCacheWorker_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180085CC8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z @ 0x1800E249C (--$_Destroy_range@V-$allocator@V-$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV-$share.c)
 *     ?Reset@CMemoryCachedImage@@AEAAXXZ @ 0x180150DF4 (-Reset@CMemoryCachedImage@@AEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1801928E0 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$event_revoker@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@$MP8type@?$abi@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@impl@winrt@@QEAA@XZ @ 0x18022BEF0 (--1-$event_revoker@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@$MP8type@-$abi@UIMediaPl.c)
 *     ??1?$event_revoker@UIMediaPlayer@Playback@Media@Windows@winrt@@$MP8type@?$abi@UIMediaPlayer@Playback@Media@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BNA@AA@impl@winrt@@QEAA@XZ @ 0x18022BFE0 (--1-$event_revoker@UIMediaPlayer@Playback@Media@Windows@winrt@@$MP8type@-$abi@UIMediaPlayer@Play.c)
 *     ??1?$event_revoker@UIMediaPlayer3@Playback@Media@Windows@winrt@@$MP8type@?$abi@UIMediaPlayer3@Playback@Media@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@QEAA@XZ @ 0x18022C060 (--1-$event_revoker@UIMediaPlayer3@Playback@Media@Windows@winrt@@$MP8type@-$abi@UIMediaPlayer3@Pl.c)
 *     ??1?$event_revoker@UIMediaPlayer@Playback@Media@Windows@winrt@@$MP8type@?$abi@UIMediaPlayer@Playback@Media@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BPA@AA@impl@winrt@@QEAA@XZ @ 0x18022C1BC (--1-$event_revoker@UIMediaPlayer@Playback@Media@Windows@winrt@@$MP8type@-$abi@UIMed_ea_18022C1BC.c)
 *     ??1AsyncTranscodeCallback@CTranscodedImage@@QEAA@XZ @ 0x18022D458 (--1AsyncTranscodeCallback@CTranscodedImage@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTranscodedImage::~CTranscodedImage(CTranscodedImage *this)
{
  std::_Ref_count_base *v2; // rcx
  __int64 v3; // rcx
  std::_Ref_count_base *v4; // rcx
  std::_Ref_count_base *v5; // rcx
  __int64 v6; // rcx
  void *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx

  *(_QWORD *)this = &CTranscodedImage::`vftable';
  CTranscodedImage::AsyncTranscodeCallback::~AsyncTranscodeCallback((CTranscodedImage *)((char *)this + 2840));
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 288);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = *((_QWORD *)this + 216);
  if ( v3 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>(v3, *((_QWORD *)this + 217));
    std::_Deallocate<16,0>(
      *((void **)this + 216),
      (const struct std::nothrow_t *)((*((_QWORD *)this + 218) - *((_QWORD *)this + 216)) & 0xFFFFFFFFFFFFFFF0uLL));
    *((_QWORD *)this + 216) = 0LL;
    *((_QWORD *)this + 217) = 0LL;
    *((_QWORD *)this + 218) = 0LL;
  }
  __1__event_revoker_UIMediaPlaybackSession_Playback_Media_Windows_winrt___MP8type___abi_UIMediaPlaybackSession_Playback_Media_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__QEAA_XZ((__int64 *)this + 210);
  __1__event_revoker_UIMediaPlayer3_Playback_Media_Windows_winrt___MP8type___abi_UIMediaPlayer3_Playback_Media_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAA_XZ((__int64 *)this + 208);
  __1__event_revoker_UIMediaPlayer_Playback_Media_Windows_winrt___MP8type___abi_UIMediaPlayer_Playback_Media_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BPA_AA_impl_winrt__QEAA_XZ((__int64 *)this + 206);
  __1__event_revoker_UIMediaPlayer_Playback_Media_Windows_winrt___MP8type___abi_UIMediaPlayer_Playback_Media_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BNA_AA_impl_winrt__QEAA_XZ((__int64 *)this + 204);
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 203);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 201);
  if ( v5 )
    std::_Ref_count_base::_Decwref(v5);
  v6 = *((_QWORD *)this + 195);
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>(v6, *((_QWORD *)this + 196));
    std::_Deallocate<16,0>(
      *((void **)this + 195),
      (const struct std::nothrow_t *)((*((_QWORD *)this + 197) - *((_QWORD *)this + 195)) & 0xFFFFFFFFFFFFFFF0uLL));
    *((_QWORD *)this + 195) = 0LL;
    *((_QWORD *)this + 196) = 0LL;
    *((_QWORD *)this + 197) = 0LL;
  }
  v7 = (void *)*((_QWORD *)this + 192);
  if ( v7 )
  {
    std::_Deallocate<16,0>(
      v7,
      (const struct std::nothrow_t *)((*((_QWORD *)this + 194) - (_QWORD)v7) & 0xFFFFFFFFFFFFFFF0uLL));
    *((_QWORD *)this + 192) = 0LL;
    *((_QWORD *)this + 193) = 0LL;
    *((_QWORD *)this + 194) = 0LL;
  }
  v8 = *((_QWORD *)this + 189);
  if ( v8 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>(v8, *((_QWORD *)this + 190));
    std::_Deallocate<16,0>(
      *((void **)this + 189),
      (const struct std::nothrow_t *)((*((_QWORD *)this + 191) - *((_QWORD *)this + 189)) & 0xFFFFFFFFFFFFFFF0uLL));
    *((_QWORD *)this + 189) = 0LL;
    *((_QWORD *)this + 190) = 0LL;
    *((_QWORD *)this + 191) = 0LL;
  }
  v9 = *((_QWORD *)this + 186);
  if ( v9 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>(v9, *((_QWORD *)this + 187));
    std::_Deallocate<16,0>(
      *((void **)this + 186),
      (const struct std::nothrow_t *)((*((_QWORD *)this + 188) - *((_QWORD *)this + 186)) & 0xFFFFFFFFFFFFFFF0uLL));
    *((_QWORD *)this + 186) = 0LL;
    *((_QWORD *)this + 187) = 0LL;
    *((_QWORD *)this + 188) = 0LL;
  }
  v10 = *((_QWORD *)this + 183);
  if ( v10 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>(v10, *((_QWORD *)this + 184));
    std::_Deallocate<16,0>(
      *((void **)this + 183),
      (const struct std::nothrow_t *)((*((_QWORD *)this + 185) - *((_QWORD *)this + 183)) & 0xFFFFFFFFFFFFFFF0uLL));
    *((_QWORD *)this + 183) = 0LL;
    *((_QWORD *)this + 184) = 0LL;
    *((_QWORD *)this + 185) = 0LL;
  }
  *(_QWORD *)this = &CMemoryCachedImage::`vftable';
  CMemoryCachedImage::Reset(this);
}
