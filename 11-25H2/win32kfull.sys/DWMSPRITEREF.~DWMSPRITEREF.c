/*
 * XREFs of ??1DWMSPRITEREF@@QEAA@XZ
 * Callers:
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?DwmSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?GreCreateSpriteInternal@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@PEAUtagMINIWINDOWINFO@@KHHHHHHPEBG@Z
 *     ?SpDdCreateFullscreenSprite@@YAJAEAVXDCOBJ@@KPEAPEAXPEAPEAUHDC__@@@Z
 *     ?SpDdNotifyFullscreenSpriteUpdate@@YAJAEAVXDCOBJ@@PEAX@Z
 *     CheckAndProcessSurfaceComplete
 *     GreCancelSynchronizedWindowResize
 *     GreConfirmWindowResizeCommit
 *     GreDeleteSpriteDelayDelete
 *     GreGetOrCreateLayoutSyncHandle
 *     GreProtectSpriteContent
 *     GreWindowResizeStarted
 * Callees:
 *     ?Detach@DWMSPRITEREF@@QEAAPEAVDWMSPRITE@@XZ
 */

void __fastcall DWMSPRITEREF::~DWMSPRITEREF(DWMSPRITEREF *this)
{
  DWMSPRITEREF::Detach(this);
  PopThreadGuardedObject((__int64)this);
}
