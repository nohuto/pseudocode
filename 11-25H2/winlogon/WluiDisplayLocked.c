/*
 * XREFs of WluiDisplayLocked @ 0x14001A1C8
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140047810 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x140019140 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiDisplayLocked(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  unsigned int v10; // ebx
  int v11; // edi

  v10 = 21;
  EnterCriticalSection(&stru_1400E4680);
  v11 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E4680);
  if ( v11 )
    return (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                           2u,
                           0LL,
                           Binding,
                           a1,
                           a2,
                           a3,
                           a4,
                           0LL,
                           a6).Pointer;
  return v10;
}
