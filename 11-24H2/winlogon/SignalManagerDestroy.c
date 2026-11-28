/*
 * XREFs of SignalManagerDestroy @ 0x14002E390
 * Callers:
 *     StateMachineDestroy @ 0x14002DFA0 (StateMachineDestroy.c)
 *     SignalManagerCreate @ 0x14002E020 (SignalManagerCreate.c)
 *     WinMain @ 0x14005AAA0 (WinMain.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SignalManagerDestroy(LPVOID *a1)
{
  _RTL_CRITICAL_SECTION *v1; // rsi
  unsigned __int32 v3; // ebx
  __int64 v4; // rdi
  char *i; // rcx
  __int64 v6; // rbx
  LPVOID *p_SpinCount; // rsi
  BOOL result; // eax
  _QWORD *v9; // r8

  v1 = (_RTL_CRITICAL_SECTION *)*a1;
  if ( *a1 )
  {
    RtlDeleteCriticalSection(v1);
    CloseHandle(v1[1].DebugInfo);
    HeapFree(NtCurrentPeb()->ProcessHeap, 0, v1[1].OwningThread);
    v3 = 0;
    for ( v1[1].OwningThread = 0LL; v3 < v1[1].LockCount; *(_QWORD *)&i[v4 + 16] = 0LL )
    {
      v4 = 24LL * v3;
      for ( i = (char *)v1[1].LockSemaphore; *(_QWORD *)&i[v4 + 16]; i = (char *)v1[1].LockSemaphore )
      {
        v9 = *(_QWORD **)&i[v4 + 16];
        *(_QWORD *)&i[v4 + 16] = v9[2];
        HeapFree(NtCurrentPeb()->ProcessHeap, 0, v9);
      }
      *(_OWORD *)&i[v4] = 0LL;
      ++v3;
    }
    HeapFree(NtCurrentPeb()->ProcessHeap, 0, v1[1].LockSemaphore);
    v6 = 8LL;
    v1[1].LockSemaphore = 0LL;
    p_SpinCount = (LPVOID *)&v1[1].SpinCount;
    do
    {
      HeapFree(NtCurrentPeb()->ProcessHeap, 0, *p_SpinCount++);
      --v6;
    }
    while ( v6 );
    result = HeapFree(NtCurrentPeb()->ProcessHeap, 0, *a1);
    *a1 = 0LL;
  }
  return result;
}
