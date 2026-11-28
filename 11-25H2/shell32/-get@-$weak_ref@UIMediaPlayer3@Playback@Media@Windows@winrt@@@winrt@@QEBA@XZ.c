/*
 * XREFs of ?get@?$weak_ref@UIMediaPlayer3@Playback@Media@Windows@winrt@@@winrt@@QEBA@XZ @ 0x180506E88
 * Callers:
 *     ??1?$event_revoker@UIMediaPlayer3@Playback@Media@Windows@winrt@@$MP8type@?$abi@UIMediaPlayer3@Playback@Media@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@QEAA@XZ @ 0x18022C060 (--1-$event_revoker@UIMediaPlayer3@Playback@Media@Windows@winrt@@$MP8type@-$abi@UIMediaPlayer3@Pl.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::weak_ref<winrt::Windows::Media::Playback::IMediaPlayer3>::get(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rcx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a1;
  if ( v2 )
  {
    v5 = 0LL;
    (*(void (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v2 + 24LL))(
      v2,
      &winrt::impl::guid_v<winrt::Windows::Media::Playback::IMediaPlayer3>,
      &v5);
    *a2 = v5;
  }
  else
  {
    *a2 = 0LL;
  }
  return a2;
}
