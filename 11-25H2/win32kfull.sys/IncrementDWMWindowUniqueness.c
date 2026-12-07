/*
 * XREFs of ?IncrementDWMWindowUniqueness@@YA_JXZ
 * Callers:
 *     ?GrepUpdateSpriteImpl@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     DwmAsyncActivationChange
 *     DwmAsyncCancelRotationDelay
 *     DwmAsyncChildCreate
 *     DwmAsyncChildDestroy
 *     DwmAsyncChildLink
 *     DwmAsyncChildUnlink
 *     DwmAsyncChildZBandChange
 *     DwmAsyncCreateSprite
 *     DwmAsyncDesktopCreate
 *     DwmAsyncDestroySprite
 *     DwmAsyncDirtySprite
 *     DwmAsyncNotifyDisplayModeChange
 *     DwmAsyncNotifyRotationModeChange
 *     DwmAsyncNotifySpriteMonitorChange
 *     DwmAsyncOwnerChange
 *     DwmAsyncProcessSurfaceComplete
 *     DwmAsyncSendWindowArrangingData
 *     DwmAsyncSetCompositionAttribute
 *     DwmAsyncZorderSprite
 *     DwmChildRectChange
 *     DwmSyncDesktopSwitch
 *     GreUpdateSpriteVisRgn
 *     xxxInternalDoSyncPaint
 *     xxxSimpleDoSyncPaint
 *     zzzLockDisplayAreaAndInvalidateDCCache
 * Callees:
 *     <none>
 */

__int64 __fastcall IncrementDWMWindowUniqueness(__int64 a1, __int64 a2)
{
  return _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 4648LL));
}
