/*
 * XREFs of ??$GrepAcquireLockValidate@$00@@YAXXZ
 * Callers:
 *     GreIsDisconnectDeviceAttached
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 GrepAcquireLockValidate<1>()
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 result; // rax
  __int64 v6; // rbx
  __int64 v7; // rdx
  int v8; // ecx
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  unsigned __int64 v12; // rcx
  int v13; // r8d
  int v14; // eax

  CurrentThread = KeGetCurrentThread();
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentProcess = PsGetCurrentProcess(v2, v1, v3, v4),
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
        v6 = *(_QWORD *)result + 8LL;
        if ( *(_QWORD *)result != -8LL )
        {
          v7 = *(_QWORD *)v6;
          if ( (*(_QWORD *)v6 & 0xFFFFFFFFFFFFFFFEuLL) != 0 && (*(_QWORD *)v6 & 2) == 0 )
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
              MicrosoftTelemetryAssertTriggeredNoArgsKM(v12, v7, (unsigned int)v14);
            }
          }
          v8 = *(unsigned __int8 *)(v6 + 9);
          result = (unsigned int)(v8 + 1);
          *(_BYTE *)(v6 + 9) = v8 + 1;
          if ( !(_BYTE)v8 )
          {
            *(_QWORD *)v6 |= 2uLL;
          }
        }
      }
    }
  }
  return result;
}
