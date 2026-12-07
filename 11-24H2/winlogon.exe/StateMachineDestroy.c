/*
 * XREFs of StateMachineDestroy
 * Callers:
 *     StateMachineCreate
 *     WinMain
 * Callees:
 *     SignalManagerDestroy
 */

BOOL __fastcall StateMachineDestroy(LPVOID *a1)
{
  LPVOID *v1; // rbx
  void *v3; // r8
  BOOL result; // eax

  v1 = (LPVOID *)*a1;
  if ( *a1 )
  {
    v3 = v1[6];
    if ( v3 )
    {
      HeapFree(NtCurrentPeb()->ProcessHeap, 0, v3);
      v1[6] = 0LL;
    }
    SignalManagerDestroy(v1);
    result = HeapFree(NtCurrentPeb()->ProcessHeap, 0, *a1);
    *a1 = 0LL;
  }
  return result;
}
