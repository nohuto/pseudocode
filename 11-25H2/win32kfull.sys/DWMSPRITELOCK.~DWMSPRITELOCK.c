/*
 * XREFs of ??1DWMSPRITELOCK@@QEAA@XZ
 * Callers:
 *     ??1ENTER_DWM_CRIT_COMMON@@QEAA@XZ
 *     ?GreCreateSpriteInternal@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@PEAUtagMINIWINDOWINFO@@KHHHHHHPEBG@Z
 *     ?GreDeleteSpriteInternal@@YAJPEAUHDEV__@@PEAUHWND__@@PEAXH@Z
 *     ?GrepUpdateSpriteImpl@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     CreateOrGetRedirectionBitmap
 *     DwmDestroyDeviceSpecificResources
 *     GreDwmEnableSoftwareCursorRendering
 *     GreDwmGetSurfaceData
 *     GreDwmHasSoftwareCursor
 *     GreDwmNotifySpriteMonitorChange
 *     GreGetSprite
 *     GreGetSpriteAttributes
 *     GreHintSpriteShape
 *     GrePtInSprite
 *     GreUpdateSpriteClipRgn
 *     GreUpdateSpriteVisRgn
 *     GreWindowResizeComplete
 *     GreZorderSprite
 *     vCleanupUMWindowlessSprite
 *     zzzLockDisplayAreaAndInvalidateDCCache
 * Callees:
 *     ??$GrepReleaseLockValidate@$05@@YAXXZ
 */

void __fastcall DWMSPRITELOCK::~DWMSPRITELOCK(DWMSPRITELOCK *this)
{
  __int64 v1; // rbx

  if ( *(_DWORD *)this )
  {
    v1 = *(_QWORD *)Gre::Base::Globals(this);
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", v1 + 1040);
    GrepReleaseLockValidate<6>();
    GreReleaseSemaphoreExclusiveInternal(v1 + 1040);
  }
}
