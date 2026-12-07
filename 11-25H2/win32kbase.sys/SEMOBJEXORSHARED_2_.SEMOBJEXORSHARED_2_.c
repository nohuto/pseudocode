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
  __int64 *ThreadWin32Thread; // rax
  __int64 *v8; // rbx
  __int64 v9; // rdx
  char v10; // cl
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  unsigned __int64 v14; // rcx
  int v15; // r8d
  int v16; // eax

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
    if ( !(unsigned __int8)KeIsAttachedProcess()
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
    v8 = (__int64 *)((v6 + 8) & -(__int64)(v6 != 0));
    if ( v8 )
    {
      v9 = *v8;
      if ( (*v8 & 0xFFFFFFFFFFFFFFFCuLL) != 0 && (*v8 & 4) == 0 )
      {
        v14 = 0LL;
        v15 = 37;
        do
        {
          v16 = v14;
          if ( !_bittest64(&v9, v14) )
          {
            v16 = v15;
          }
          ++v14;
          v15 = v16;
        }
        while ( v14 < 0x40 );
        if ( v16 > 2 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM(v14, v9, (unsigned int)v16);
        }
      }
      v10 = *(_BYTE *)(((v6 + 8) & -(__int64)(v6 != 0)) + 0xA);
      *(_BYTE *)(((v6 + 8) & -(__int64)(v6 != 0)) + 0xA) = v10 + 1;
      if ( !v10 )
      {
        *v8 |= 4uLL;
      }
    }
  }
  return a1;
}
