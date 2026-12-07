/*
 * XREFs of ??$GrepAcquireLockValidate@$0N@@@YAXXZ
 * Callers:
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     GreAlphaBlend
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 GrepAcquireLockValidate<13>()
{
  struct _KTHREAD *CurrentThread; // rbp
  unsigned __int64 v1; // rsi
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 *ThreadWin32Thread; // rax
  __int64 result; // rax
  __int64 *v9; // rbx
  __int64 v10; // rdx
  int v11; // ecx
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v15; // ecx
  int v16; // eax

  CurrentThread = KeGetCurrentThread();
  v1 = 0LL;
  v2 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentProcess = PsGetCurrentProcess(v4, v3, v5, v6),
        ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        result = PsGetProcessSessionIdEx(CurrentThreadProcess),
        ProcessSessionId == (_DWORD)result) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v2 = *ThreadWin32Thread;
    }
    result = v2 + 8;
    v9 = 0LL;
    if ( v2 )
    {
      v9 = (__int64 *)(v2 + 8);
    }
    if ( v9 )
    {
      if ( (*v9 & 0xFFFFFFFFFFFFE000uLL) != 0 && (*v9 & 0x2000) == 0 )
      {
        v15 = 37;
        do
        {
          v16 = v1;
          v10 = *v9;
          if ( !_bittest64(&v10, v1) )
          {
            v16 = v15;
          }
          ++v1;
          v15 = v16;
        }
        while ( v1 < 0x40 );
        if ( v16 > 13 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM((unsigned int)v16);
        }
      }
      v11 = *((unsigned __int8 *)v9 + 21);
      result = (unsigned int)(v11 + 1);
      *((_BYTE *)v9 + 21) = v11 + 1;
      if ( !(_BYTE)v11 )
      {
        *v9 |= 0x2000uLL;
      }
    }
  }
  return result;
}
