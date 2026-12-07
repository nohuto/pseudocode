/*
 * XREFs of ?_StopOobeProcesses@CServiceModule@@IEAAXK@Z
 * Callers:
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z
 *     ?_OnResumeFromSuspend@CServiceModule@@IEAAXXZ
 *     ?_OnSessionConnect@CServiceModule@@IEAAXK_N@Z
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z
 * Callees:
 *     ?_CheckLicense@CServiceModule@@IEAAXH@Z
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@IEAAHH@Z
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z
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
  {
    v4 = 1;
  }
  v5 = CServiceModule::_EnableDisablePenProcessTypes(this, v4);
  CServiceModule::_CheckLicense((CServiceModule *)this, v5, v6, v7);
  CServiceModule::_RemovePenProcessesWorker((CServiceModule *)this, 1, 24, a2);
}
