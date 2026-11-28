/*
 * XREFs of ??1?$event_revoker@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@$MP8type@?$abi@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@impl@winrt@@QEAA@XZ @ 0x18022BEF0
 * Callers:
 *     ??1CTranscodedImage@@UEAA@XZ @ 0x18050011C (--1CTranscodedImage@@UEAA@XZ.c)
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$11 @ 0x180600E24 (_CTranscodedImage--CTranscodedImage_--_1_--dtor$11.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?get@?$weak_ref@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@@winrt@@QEBA@XZ @ 0x180506E20 (-get@-$weak_ref@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@@winrt@@QEBA@XZ.c)
 *     ?revoke_impl@?$event_revoker@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@$MP8type@?$abi@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@impl@winrt@@AEAAXUIMediaPlaybackSession@Playback@Media@Windows@3@@Z @ 0x180506FA0 (-revoke_impl@-$event_revoker@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@$MP8type@-$abi.c)
 */

void __fastcall __1__event_revoker_UIMediaPlaybackSession_Playback_Media_Windows_winrt___MP8type___abi_UIMediaPlaybackSession_Playback_Media_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__QEAA_XZ(
        __int64 *a1)
{
  __int64 v2; // rax
  char v3; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 )
  {
    v2 = winrt::weak_ref<winrt::Windows::Media::Playback::IMediaPlaybackSession>::get(a1, &v3);
    _revoke_impl___event_revoker_UIMediaPlaybackSession_Playback_Media_Windows_winrt___MP8type___abi_UIMediaPlaybackSession_Playback_Media_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__AEAAXUIMediaPlaybackSession_Playback_Media_Windows_3__Z(
      a1,
      v2);
  }
  if ( *a1 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a1);
}
