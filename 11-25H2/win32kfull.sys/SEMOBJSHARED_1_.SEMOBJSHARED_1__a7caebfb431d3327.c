/*
 * XREFs of ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?AddInitialFonts@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?bSaveRegion@@YAHAEAVXDCOBJ@@J@Z
 *     ?bSpDwmUpdateSurface@@YAHPEAUHWND__@@_KAEAVXDCOBJ@@PEAUHSURF__@@MHHAEAVERECTL@@PEAVREGION@@@Z
 *     ?GrepCreateBitmapFromDxSurface@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@IIKKHPEAX@Z
 *     ?GrepCreateDIBitmapReal@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 *     ?GrepGetSystemPaletteUse@@YAIAEAVXDCOBJ@@@Z
 *     ?GrepSetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@IIPEAX@Z
 *     ?iSelect@DC@@QEAAHPEAVREGION@@H@Z
 *     ?TrapAppContainerRenderingWorker@@YA_NAEAVXDCOBJ@@AEAPEAUHSURF__@@1PEAK@Z
 *     bMoveDevDragRect
 *     bMoveDevPreviewRect
 *     bSetDevDragRect
 *     bSetDevPreviewRect
 *     DxgkEngBltViaGDI
 *     GreAccNotifyWindow
 *     GreBeginGdiRenderingToDxSurface
 *     GreDwmCreatedBitmapRemotingOutput
 *     GreDwmGetRedirectionStyle
 *     GreDwmGetSurfaceData
 *     GreDxgkPreSessionDisconnected
 *     GreEndGdiRenderingToDxSurface
 *     GreGetBitmapDimension
 *     GreHidePointer
 *     GreHintSpriteShape
 *     GreLddmProcessDesktopSwitch
 *     GreOnCURSINFODestroy
 *     GreRealizeDefaultPalette
 *     GreSaveScreenBits
 *     GreSetBitmapDimension
 *     GreSetPointer
 *     GreSetRedirectionSurfaceSignaling
 *     GreSpDwmSyncCaptureSurfaceBits
 *     vCleanupUMWindowlessSprite
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

__int64 *__fastcall SEMOBJSHARED<1>::SEMOBJSHARED<1>(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rcx
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v5; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 *v7; // rbx
  __int64 v8; // rdx
  char v9; // cl
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  unsigned __int64 v13; // rcx
  int v14; // r8d
  int v15; // eax

  v3 = *a2 + 624LL;
  *a1 = v3;
  GreAcquireSemaphoreSharedInternal(v3);
  CurrentThread = KeGetCurrentThread();
  v5 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v5 = *ThreadWin32Thread;
    }
  }
  v7 = (__int64 *)((v5 + 8) & -(__int64)(v5 != 0));
  if ( v7 )
  {
    v8 = *v7;
    if ( (*v7 & 0xFFFFFFFFFFFFFFFEuLL) != 0 && (*v7 & 2) == 0 )
    {
      v13 = 0LL;
      v14 = 37;
      do
      {
        v15 = v13;
        if ( !_bittest64(&v8, v13) )
        {
          v15 = v14;
        }
        ++v13;
        v14 = v15;
      }
      while ( v13 < 0x40 );
      if ( v15 > 1 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v13, v8, (unsigned int)v15);
      }
    }
    v9 = *(_BYTE *)(((v5 + 8) & -(__int64)(v5 != 0)) + 9);
    *(_BYTE *)(((v5 + 8) & -(__int64)(v5 != 0)) + 9) = v9 + 1;
    if ( !v9 )
    {
      *v7 |= 2uLL;
    }
  }
  return a1;
}
