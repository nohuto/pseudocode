/*
 * XREFs of ??1?$thread_storage@Uthread_data@details@wil@@@details@wil@@QEAA@XZ @ 0x180063C5C
 * Callers:
 *     ??1failure_subscription_manager@details@wil@@QEAA@XZ @ 0x1800F8A68 (--1failure_subscription_manager@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180064FB4 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 */

BOOLEAN __fastcall wil::details::thread_storage<wil::details::thread_data>::~thread_storage<wil::details::thread_data>(
        wil *a1)
{
  wil *v1; // rbx
  BOOLEAN result; // al
  wil *v3; // rsi
  _QWORD *v4; // rdi
  void *v5; // r8

  v1 = a1;
  result = wil::ProcessShutdownInProgress(a1);
  if ( !result )
  {
    v3 = (wil *)((char *)v1 + 80);
    while ( v1 != v3 )
    {
      v4 = *(_QWORD **)v1;
      while ( v4 )
      {
        v5 = v4;
        v4 = (_QWORD *)v4[1];
        result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
      }
      *(_QWORD *)v1 = 0LL;
      v1 = (wil *)((char *)v1 + 8);
    }
  }
  return result;
}
