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

HSEMAPHORE *__fastcall SEMOBJSHARED<1>::SEMOBJSHARED<1>(HSEMAPHORE *a1, __int64 a2, __int64 a3, __int64 a4)
{
  HSEMAPHORE v5; // rcx
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v7; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 *v9; // rbx
  __int64 v10; // rdx
  char v11; // cl
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  unsigned __int64 v15; // rcx
  int v16; // r8d
  int v17; // eax

  v5 = (HSEMAPHORE)(**(_QWORD **)(W32GetSessionState(a1, a2, a3, a4) + 88) + 624LL);
  *a1 = v5;
  EngAcquireSemaphoreShared(v5);
  CurrentThread = KeGetCurrentThread();
  v7 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v7 = *ThreadWin32Thread;
    }
  }
  v9 = (__int64 *)((v7 + 8) & -(__int64)(v7 != 0));
  if ( v9 )
  {
    v10 = *v9;
    if ( (*v9 & 0xFFFFFFFFFFFFFFFEuLL) != 0 && (*v9 & 2) == 0 )
    {
      v15 = 0LL;
      v16 = 37;
      do
      {
        v17 = v15;
        if ( !_bittest64(&v10, v15) )
        {
          v17 = v16;
        }
        ++v15;
        v16 = v17;
      }
      while ( v15 < 0x40 );
      if ( v17 > 1 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v15, v10, (unsigned int)v17);
      }
    }
    v11 = *(_BYTE *)(((v7 + 8) & -(__int64)(v7 != 0)) + 9);
    *(_BYTE *)(((v7 + 8) & -(__int64)(v7 != 0)) + 9) = v11 + 1;
    if ( !v11 )
    {
      *v9 |= 2uLL;
    }
  }
  return a1;
}
