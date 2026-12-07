/*
 * XREFs of ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 * Callers:
 *     ??$vGarbageCollectObject@VSURFREFGC@@@@YAXPEAUHOBJ__@@@Z
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 *     ?DxLddmPrimaryLockCleanUp@@YAXPEAUHDEV__@@@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     ?vCleanupSurfaces@@YAXK@Z
 *     DrvEnumDisplaySettings
 *     DrvFunctionalizeDisplayConfig
 *     GdiUnmapGDIW32PIDLockedBitmaps
 *     GreCreateDisplayDC
 *     GreCreatePatternBrushInternal
 *     GreGetDeviceCaps
 *     GreSetMagicColors
 *     GreSuspendDirectDraw
 *     NtGdiDeleteObjectApp
 *     NtGdiGetDeviceCaps
 *     NtGdiGetDeviceCapsAll
 * Callees:
 *     EngAcquireSemaphoreShared
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

HSEMAPHORE *__fastcall SEMOBJSHARED<1>::SEMOBJSHARED<1>(HSEMAPHORE *a1)
{
  HSEMAPHORE v2; // rcx
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v4; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 *v6; // rbx
  __int64 v7; // rdx
  char v8; // cl
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  unsigned __int64 v12; // rcx
  int v13; // r8d
  int v14; // eax

  v2 = (HSEMAPHORE)(**(_QWORD **)(W32GetSessionState(a1) + 88) + 624LL);
  *a1 = v2;
  EngAcquireSemaphoreShared(v2);
  CurrentThread = KeGetCurrentThread();
  v4 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v4 = *ThreadWin32Thread;
    }
  }
  v6 = (__int64 *)((v4 + 8) & -(__int64)(v4 != 0));
  if ( v6 )
  {
    v7 = *v6;
    if ( (*v6 & 0xFFFFFFFFFFFFFFFEuLL) != 0 && (*v6 & 2) == 0 )
    {
      v12 = 0LL;
      v13 = 37;
      do
      {
        v14 = v12;
        if ( !_bittest64(&v7, v12) )
        {
          v14 = v13;
        }
        ++v12;
        v13 = v14;
      }
      while ( v12 < 0x40 );
      if ( v14 > 1 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v12, v7);
      }
    }
    v8 = *(_BYTE *)(((v4 + 8) & -(__int64)(v4 != 0)) + 9);
    *(_BYTE *)(((v4 + 8) & -(__int64)(v4 != 0)) + 9) = v8 + 1;
    if ( !v8 )
    {
      *v6 |= 2uLL;
    }
  }
  return a1;
}
