/*
 * XREFs of ??$GreAcquireSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 * Callers:
 *     ??0?$SEMOBJEXORSHARED@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@_N@Z
 *     ??0?$SEMOBJSHARED@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bSpBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?GdiMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@H@Z
 *     ?GdiSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?pConvertDfbSurfaceToDibNKAPC@@YAXPEAX00@Z
 *     ?vMovePointer@@YAXPEAUHDEV__@@HHJ@Z
 *     EngpMovePointer
 *     EngSetPointerShape
 *     GreDwmGetSurfaceData
 *     GreMovePointer
 *     GreRedrawSpriteOverlapPresent
 *     GreRemoveDisplayDriverRealizations
 * Callees:
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall GreAcquireSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(void (__fastcall *a1)(__int64), __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v3; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 result; // rax
  __int64 *v6; // rbx
  __int64 v7; // rcx
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  unsigned __int64 v10; // rdx
  int v11; // r8d
  int v12; // eax

  a1(a2);
  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v3 = *ThreadWin32Thread;
    }
  }
  result = v3 + 8;
  v6 = (__int64 *)((v3 + 8) & -(__int64)(v3 != 0));
  if ( v6 )
  {
    v7 = *v6;
    if ( (*v6 & 0xFFFFFFFFFFFFFFC0uLL) != 0 && (v7 & 0x40) == 0 )
    {
      v10 = 0LL;
      v11 = 37;
      do
      {
        v12 = v10;
        if ( !_bittest64(&v7, v10) )
        {
          v12 = v11;
        }
        ++v10;
        v11 = v12;
      }
      while ( v10 < 0x40 );
      if ( v12 > 6 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v7, v10, (unsigned int)v12);
      }
    }
    LOBYTE(v7) = *(_BYTE *)(((v3 + 8) & -(__int64)(v3 != 0)) + 0xE);
    result = (unsigned int)(v7 + 1);
    *(_BYTE *)(((v3 + 8) & -(__int64)(v3 != 0)) + 0xE) = v7 + 1;
    if ( !(_BYTE)v7 )
    {
      *v6 |= 0x40uLL;
    }
  }
  return result;
}
