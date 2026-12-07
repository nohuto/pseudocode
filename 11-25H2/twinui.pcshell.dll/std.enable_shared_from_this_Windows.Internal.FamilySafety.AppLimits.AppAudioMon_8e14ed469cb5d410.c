/*
 * XREFs of ?shared_from_this@?$enable_shared_from_this@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@QEAA?AV?$shared_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@2@XZ
 * Callers:
 *     ?Refresh@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@QEAAXXZ
 *     ?SessionCreated@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@QEAAXPEBGPEAUIAudioSessionControl@@@Z
 *     ?SessionStateChanged@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@QEAAXPEBG0W4_AudioSessionState@@@Z
 *     ?Stop@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@QEAAXXZ
 * Callees:
 *     ??$_Construct_from_weak@VCAppThumbnailWindow@@@?$_Ptr_base@VCAppThumbnailWindow@@@std@@IEAA_NAEBV?$weak_ptr@VCAppThumbnailWindow@@@1@@Z
 *     ?_Throw_bad_weak_ptr@std@@YAXXZ
 */

__int64 __fastcall std::enable_shared_from_this<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor>::shared_from_this(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // r10

  *a2 = 0LL;
  a2[1] = 0LL;
  if ( !std::_Ptr_base<CAppThumbnailWindow>::_Construct_from_weak<CAppThumbnailWindow>((__int64)a2, a1) )
  {
    std::_Throw_bad_weak_ptr();
  }
  return v2;
}
