/*
 * XREFs of ??$GreAcquireSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 * Callers:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 *     HmgAllocFast
 *     HmgDecProcessHandleCountFastOpt
 *     HmgFreeDcAttrFastOpt
 *     HmgFreeFast
 *     HmgIncProcessHandleCountExFast
 * Callees:
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(__int64 a1, _ERESOURCE *a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 result; // rax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  __int64 v7; // rbx
  __int64 v8; // rdx
  int v9; // ecx
  unsigned __int64 v10; // rcx
  int v11; // r8d
  int v12; // eax

  GreAcquireSemaphoreInternal(a2);
  CurrentThread = KeGetCurrentThread();
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentProcess = PsGetCurrentProcess(),
        ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        result = PsGetProcessSessionIdEx(CurrentThreadProcess),
        ProcessSessionId == (_DWORD)result) )
  {
    result = PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( result )
    {
      if ( *(_QWORD *)result )
      {
        v7 = *(_QWORD *)result + 8LL;
        if ( *(_QWORD *)result != -8LL )
        {
          v8 = *(_QWORD *)v7;
          if ( (*(_QWORD *)v7 & 0xFFFFFFFFFFF00000uLL) != 0 && (*(_QWORD *)v7 & 0x100000LL) == 0 )
          {
            v10 = 0LL;
            v11 = 37;
            do
            {
              v12 = v10;
              if ( !_bittest64(&v8, v10) )
              {
                v12 = v11;
              }
              ++v10;
              v11 = v12;
            }
            while ( v10 < 0x40 );
            if ( v12 > 20 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(v10, v8, (unsigned int)v12);
            }
          }
          v9 = *(unsigned __int8 *)(v7 + 28);
          result = (unsigned int)(v9 + 1);
          *(_BYTE *)(v7 + 28) = v9 + 1;
          if ( !(_BYTE)v9 )
          {
            *(_QWORD *)v7 |= 0x100000uLL;
          }
        }
      }
    }
  }
  return result;
}
