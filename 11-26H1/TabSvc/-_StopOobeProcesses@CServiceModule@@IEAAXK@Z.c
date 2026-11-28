/*
 * XREFs of ?_StopOobeProcesses@CServiceModule@@IEAAXK@Z @ 0x18002A908
 * Callers:
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z @ 0x180021880 (-OnSessionLogon@CServiceModule@@UEAAXK@Z.c)
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z @ 0x1800285C8 (-_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z.c)
 *     ?_OnSessionConnect@CServiceModule@@IEAAXK_N@Z @ 0x18002890C (-_OnSessionConnect@CServiceModule@@IEAAXK_N@Z.c)
 * Callees:
 *     ?_CheckLicense@CServiceModule@@IEAAXH@Z @ 0x18002733C (-_CheckLicense@CServiceModule@@IEAAXH@Z.c)
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@IEAAHH@Z @ 0x180027794 (-_EnableDisablePenProcessTypes@CServiceModule@@IEAAHH@Z.c)
 */

void __fastcall CServiceModule::_StopOobeProcesses(struct _GUID *this, int a2)
{
  int v4; // edx
  unsigned int v5; // eax
  __int64 v6; // r8
  const char *v7; // r9

  v4 = 0;
  *(_DWORD *)&this[5].Data2 = 0;
  if ( LOBYTE(this[5].Data1) || BYTE1(this[5].Data1) )
    v4 = 1;
  v5 = CServiceModule::_EnableDisablePenProcessTypes(this, v4);
  CServiceModule::_CheckLicense((CServiceModule *)this, v5, v6, v7);
  CServiceModule::_RemovePenProcessesWorker((CServiceModule *)this, 1, 24, a2);
}
