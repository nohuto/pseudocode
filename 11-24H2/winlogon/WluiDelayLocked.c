/*
 * XREFs of WluiDelayLocked @ 0x14001B07C
 * Callers:
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140045D10 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x140019140 (WluiiWaitForServer.c)
 *     ClientWluirDelayLocked @ 0x1400AAD44 (ClientWluirDelayLocked.c)
 */

__int64 __fastcall WluiDelayLocked(unsigned int a1, __int64 a2, void *a3)
{
  unsigned int v6; // edi
  int v7; // esi
  __int64 v8; // rcx
  HANDLE v9; // rbx
  HANDLE CurrentProcess; // rax
  HANDLE TargetHandle; // [rsp+88h] [rbp+20h] BYREF

  v6 = 21;
  TargetHandle = 0LL;
  EnterCriticalSection(&stru_1400E5680);
  v7 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E5680);
  if ( a3 )
  {
    v9 = hTargetProcessHandle;
    CurrentProcess = GetCurrentProcess();
    DuplicateHandle(CurrentProcess, a3, v9, &TargetHandle, 0, 0, 2u);
  }
  if ( v7 )
    return (unsigned int)ClientWluirDelayLocked(v8, a1, a2, TargetHandle);
  return v6;
}
