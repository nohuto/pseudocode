/*
 * XREFs of ?IsOS_OS_WOW6432@@YAHXZ
 * Callers:
 *     ?_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z
 *     ?_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z
 *     ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z
 *     ?CPLD_FlushRegModules@@YAXPEAUControlData@@@Z
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z
 *     ?CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z
 *     ?UpdateWowCache@COpenControlPanel@@UEAAJK@Z
 *     Control_RunDLLW
 * Callees:
 *     __security_check_cookie
 */

__int64 IsOS_OS_WOW6432(void)
{
  unsigned int v0; // ebx
  HANDLE CurrentProcess; // rax
  __int64 ProcessInformation; // [rsp+30h] [rbp-18h] BYREF

  v0 = 0;
  ProcessInformation = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( NtQueryInformationProcess(CurrentProcess, ProcessWow64Information, &ProcessInformation, 8u, 0LL) >= 0 )
  {
    return ProcessInformation != 0;
  }
  return v0;
}
