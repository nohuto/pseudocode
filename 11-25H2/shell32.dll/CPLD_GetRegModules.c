/*
 * XREFs of ?CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z
 * Callers:
 *     ?_UpdateWowCache@CControlPanelEnum@@AEAAJXZ
 *     ?CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z
 */

__int64 __fastcall CPLD_GetRegModules(char a1, struct ControlData *a2)
{
  if ( !GetSystemMetrics(67) )
  {
    CPLD_GetRegModulesWorker(a1, a2);
  }
  return 0LL;
}
