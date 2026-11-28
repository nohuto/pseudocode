/*
 * XREFs of ??1?$event_revoker@UIMediaPlayer@Playback@Media@Windows@winrt@@$MP8type@?$abi@UIMediaPlayer@Playback@Media@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BNA@AA@impl@winrt@@QEAA@XZ @ 0x18022BFE0
 * Callers:
 *     ??1WallpaperSurface@@QEAA@XZ @ 0x1801E8160 (--1WallpaperSurface@@QEAA@XZ.c)
 *     ??1CTranscodedImage@@UEAA@XZ @ 0x18050011C (--1CTranscodedImage@@UEAA@XZ.c)
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$8 @ 0x180600DD9 (_CTranscodedImage--CTranscodedImage_--_1_--dtor$8.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?get@?$weak_ref@UIMediaPlayer@Playback@Media@Windows@winrt@@@winrt@@QEBA@XZ @ 0x180506EF0 (-get@-$weak_ref@UIMediaPlayer@Playback@Media@Windows@winrt@@@winrt@@QEBA@XZ.c)
 *     ?revoke_impl@?$event_revoker@UIMediaPlayer@Playback@Media@Windows@winrt@@$MP8type@?$abi@UIMediaPlayer@Playback@Media@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BNA@AA@impl@winrt@@AEAAXUIMediaPlayer@Playback@Media@Windows@3@@Z @ 0x180507030 (-revoke_impl@-$event_revoker@UIMediaPlayer@Playback@Media@Windows@winrt@@$MP8type@-$abi@UIMediaP.c)
 */

void __fastcall __1__event_revoker_UIMediaPlayer_Playback_Media_Windows_winrt___MP8type___abi_UIMediaPlayer_Playback_Media_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BNA_AA_impl_winrt__QEAA_XZ(
        __int64 *a1)
{
  __int64 v2; // rax
  char v3; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 )
  {
    v2 = winrt::weak_ref<winrt::Windows::Media::Playback::IMediaPlayer>::get(a1, &v3);
    _revoke_impl___event_revoker_UIMediaPlayer_Playback_Media_Windows_winrt___MP8type___abi_UIMediaPlayer_Playback_Media_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BNA_AA_impl_winrt__AEAAXUIMediaPlayer_Playback_Media_Windows_3__Z(
      a1,
      v2);
  }
  if ( *a1 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a1);
}
