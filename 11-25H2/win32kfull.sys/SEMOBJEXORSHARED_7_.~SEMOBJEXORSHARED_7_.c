/*
 * XREFs of ??1?$SEMOBJEXORSHARED@$06@@QEAA@XZ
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
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 */

__int64 __fastcall SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  struct _GRETHREAD *v3; // rax
  bool v4; // zf
  struct _GRETHREAD *v6; // rax

  v1 = *(_QWORD *)a1;
  v2 = *(_QWORD *)a1;
  if ( *(_BYTE *)(a1 + 8) )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"DwmState", v2);
    v3 = GreGetCurrentThreadCrossSessionCheck();
    if ( v3 )
    {
      v4 = (*((_BYTE *)v3 + 15))-- == 1;
      if ( v4 )
      {
        *(_QWORD *)v3 &= ~0x80uLL;
      }
      if ( !*(_QWORD *)v3 )
      {
        GrepOnAllLocksReleased();
      }
    }
    return GreReleaseSemaphoreSharedInternal(v1);
  }
  else
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"DwmState", v2);
    v6 = GreGetCurrentThreadCrossSessionCheck();
    if ( v6 )
    {
      v4 = (*((_BYTE *)v6 + 15))-- == 1;
      if ( v4 )
      {
        *(_QWORD *)v6 &= ~0x80uLL;
      }
      if ( !*(_QWORD *)v6 )
      {
        GrepOnAllLocksReleased();
      }
    }
    return GreReleaseSemaphoreExclusiveInternal(v1);
  }
}
