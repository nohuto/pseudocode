/*
 * XREFs of ?revoke_impl@?$event_revoker@UIMediaPlayer@Playback@Media@Windows@winrt@@$MP8type@?$abi@UIMediaPlayer@Playback@Media@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BNA@AA@impl@winrt@@AEAAXUIMediaPlayer@Playback@Media@Windows@3@@Z @ 0x180507030
 * Callers:
 *     ??1?$event_revoker@UIMediaPlayer@Playback@Media@Windows@winrt@@$MP8type@?$abi@UIMediaPlayer@Playback@Media@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BNA@AA@impl@winrt@@QEAA@XZ @ 0x18022BFE0 (--1-$event_revoker@UIMediaPlayer@Playback@Media@Windows@winrt@@$MP8type@-$abi@UIMediaPlayer@Play.c)
 * Callees:
 *     ??_9type@?$abi@UIMediaPlayer@Playback@Media@Windows@winrt@@X@impl@winrt@@$BNA@AA @ 0x180500A94 (--_9type@-$abi@UIMediaPlayer@Playback@Media@Windows@winrt@@X@impl@winrt@@$BNA@AA.c)
 */

void __fastcall _revoke_impl___event_revoker_UIMediaPlayer_Playback_Media_Windows_winrt___MP8type___abi_UIMediaPlayer_Playback_Media_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BNA_AA_impl_winrt__AEAAXUIMediaPlayer_Playback_Media_Windows_3__Z(
        __int64 a1,
        __int64 *a2)
{
  if ( *a2 )
     winrt::impl::abi<winrt::Windows::Media::Playback::IMediaPlayer,void>::type::`vcall'{208,{flat}}(*a2);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)a2);
}
