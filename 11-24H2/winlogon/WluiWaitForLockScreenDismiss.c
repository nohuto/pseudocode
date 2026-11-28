/*
 * XREFs of WluiWaitForLockScreenDismiss @ 0x140019068
 * Callers:
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140045D10 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140047580 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400598C0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x140019140 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiWaitForLockScreenDismiss(_DWORD *a1)
{
  unsigned int Pointer; // ebx
  int v3; // edi
  CLIENT_CALL_RETURN v4; // rax
  int v6; // [rsp+50h] [rbp+8h] BYREF
  CLIENT_CALL_RETURN v7; // [rsp+58h] [rbp+10h]

  if ( a1 )
    *a1 = 0;
  Pointer = 21;
  EnterCriticalSection(&stru_1400E5680);
  v3 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E5680);
  if ( v3 )
  {
    v6 = 0;
    v7.Simple = 0LL;
    v4.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 3u, 0LL, Binding, &v6).Pointer;
    Pointer = (unsigned int)v4.Pointer;
    v7.Pointer = v4.Pointer;
    if ( !LODWORD(v4.Pointer) )
    {
      if ( a1 )
        *a1 = v6;
    }
  }
  return Pointer;
}
