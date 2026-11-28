/*
 * XREFs of ?CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z @ 0x18039D524
 * Callers:
 *     ?CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A8870 (-CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_UpdateWowCache@CControlPanelEnum@@AEAAJXZ @ 0x1803AD250 (-_UpdateWowCache@CControlPanelEnum@@AEAAJXZ.c)
 * Callees:
 *     ?CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z @ 0x1801CE614 (-CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z.c)
 */

__int64 __fastcall CPLD_GetRegModules(char a1, struct ControlData *a2)
{
  if ( !GetSystemMetrics(67) )
    CPLD_GetRegModulesWorker(a1, a2);
  return 0LL;
}
