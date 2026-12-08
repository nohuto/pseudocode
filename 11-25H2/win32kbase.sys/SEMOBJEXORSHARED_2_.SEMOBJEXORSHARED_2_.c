/*
 * XREFs of ??0?$SEMOBJEXORSHARED@$01@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@_N@Z
 * Callers:
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall SEMOBJEXORSHARED<2>::SEMOBJEXORSHARED<2>(__int64 a1, _ERESOURCE **a2, char a3)
{
  _ERESOURCE *v4; // rcx
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 *ThreadWin32Thread; // rax
  __int64 *v11; // rbx
  __int64 v12; // rdx
  char v13; // cl
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  unsigned __int64 v17; // rcx
  int v18; // r8d
  int v19; // eax

  v4 = *a2 + 11;
  *(_QWORD *)a1 = v4;
  *(_BYTE *)(a1 + 8) = a3;
  if ( a3 )
  {
    GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
      (void (__fastcall *)(__int64))EngAcquireSemaphoreShared,
      (__int64)v4);
  }
  else
  {
    GreAcquireSemaphoreInternal(v4);
    CurrentThread = KeGetCurrentThread();
    v6 = 0LL;
    if ( !(unsigned __int8)KeIsAttachedProcess(v8, v7, v9)
      || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
          CurrentThreadProcess = PsGetCurrentThreadProcess(),
          CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
    {
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
      if ( ThreadWin32Thread )
      {
        v6 = *ThreadWin32Thread;
      }
    }
    v11 = (__int64 *)((v6 + 8) & -(__int64)(v6 != 0));
    if ( v11 )
    {
      v12 = *v11;
      if ( (*v11 & 0xFFFFFFFFFFFFFFFCuLL) != 0 && (*v11 & 4) == 0 )
      {
        v17 = 0LL;
        v18 = 37;
        do
        {
          v19 = v17;
          if ( !_bittest64(&v12, v17) )
          {
            v19 = v18;
          }
          ++v17;
          v18 = v19;
        }
        while ( v17 < 0x40 );
        if ( v19 > 2 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM(v17, v12, (unsigned int)v19);
        }
      }
      v13 = *(_BYTE *)(((v6 + 8) & -(__int64)(v6 != 0)) + 0xA);
      *(_BYTE *)(((v6 + 8) & -(__int64)(v6 != 0)) + 0xA) = v13 + 1;
      if ( !v13 )
      {
        *v11 |= 4uLL;
      }
    }
  }
  return a1;
}
