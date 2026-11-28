/*
 * XREFs of ?revoke_impl@?$event_revoker@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@$MP8type@?$abi@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BFI@AA@impl@winrt@@AEAAXUIMediaPlaybackSession@Playback@Media@Windows@3@@Z @ 0x180506FD0
 * Callers:
 *     ??1?$event_revoker@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@$MP8type@?$abi@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BFI@AA@impl@winrt@@QEAA@XZ @ 0x18050004C (--1-$event_revoker@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@$MP8type@-$_ea_18050004C.c)
 * Callees:
 *     ??_9type@?$abi@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@X@impl@winrt@@$BFI@AA @ 0x180500A6C (--_9type@-$abi@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@X@impl@winrt@@$BFI@AA.c)
 */

void __fastcall _revoke_impl___event_revoker_UIMediaPlaybackSession_Playback_Media_Windows_winrt___MP8type___abi_UIMediaPlaybackSession_Playback_Media_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BFI_AA_impl_winrt__AEAAXUIMediaPlaybackSession_Playback_Media_Windows_3__Z(
        __int64 a1,
        __int64 *a2)
{
  if ( *a2 )
     winrt::impl::abi<winrt::Windows::Media::Playback::IMediaPlaybackSession,void>::type::`vcall'{88,{flat}}(*a2);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)a2);
}
