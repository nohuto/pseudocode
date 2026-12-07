/*
 * XREFs of KeTraceThreadAffinityRundown
 * Callers:
 *     EtwpKernelTraceRundown
 * Callees:
 *     EtwTraceThreadAffinity
 *     PsGetNextProcess
 *     PsGetNextProcessThread
 */

void __fastcall KeTraceThreadAffinityRundown(char a1)
{
  __int64 *i; // rcx
  _QWORD *j; // rdx
  _QWORD *NextProcessThread; // rax
  _QWORD *v4; // rdi
  __int64 *NextProcess; // rbx

  if ( a1 )
  {
    for ( i = 0LL; ; i = NextProcess )
    {
      NextProcess = PsGetNextProcess(i);
      if ( !NextProcess )
      {
        break;
      }
      for ( j = 0LL; ; j = v4 )
      {
        NextProcessThread = PsGetNextProcessThread((__int64)NextProcess, j);
        v4 = NextProcessThread;
        if ( !NextProcessThread )
        {
          break;
        }
        EtwTraceThreadAffinity(
          (__int64)NextProcessThread,
          *((_WORD *)NextProcessThread + 292),
          (*((_DWORD *)NextProcessThread + 29) & 8) != 0,
          1,
          (unsigned __int16 *)NextProcessThread[72],
          0x536u);
      }
    }
  }
}
