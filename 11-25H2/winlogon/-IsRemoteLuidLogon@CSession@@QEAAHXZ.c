/*
 * XREFs of ?IsRemoteLuidLogon@CSession@@QEAAHXZ @ 0x1400655A0
 * Callers:
 *     ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140011F28 (-ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140084E70 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x1400375D0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 */

__int64 __fastcall CSession::IsRemoteLuidLogon(CSession *this)
{
  BOOL IsBoundToConsole; // eax
  unsigned int v3; // edx

  IsBoundToConsole = CSession::IsBoundToConsole(this);
  v3 = 0;
  if ( !IsBoundToConsole )
    return *((_DWORD *)this + 87) != 0;
  return v3;
}
