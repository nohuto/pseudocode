/*
 * XREFs of WluiDisplayRequestCredentialsError @ 0x14001A570
 * Callers:
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140048DB0 (-WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140070E90 (-Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140084E70 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x140019140 (WluiiWaitForServer.c)
 *     ClientWluirDisplayRequestCredentialsError @ 0x1400AA788 (ClientWluirDisplayRequestCredentialsError.c)
 */

__int64 __fastcall WluiDisplayRequestCredentialsError(int a1, int a2, int a3, __int64 a4, int a5, _DWORD *a6)
{
  unsigned int v10; // edi
  int v11; // ebx
  int v12; // ecx

  *a6 = 0;
  v10 = 21;
  EnterCriticalSection(&stru_1400E4680);
  v11 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E4680);
  if ( v11 )
    return (unsigned int)ClientWluirDisplayRequestCredentialsError(v12, a1, a2, a3, a4, a5, (__int64)a6);
  return v10;
}
