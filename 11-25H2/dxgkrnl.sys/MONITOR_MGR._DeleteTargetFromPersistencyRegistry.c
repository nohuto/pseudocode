/*
 * XREFs of ?_DeleteTargetFromPersistencyRegistry@MONITOR_MGR@@QEBAJI@Z
 * Callers:
 *     ?_HandleRemoveSimulatedMonitor@MONITOR_MGR@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_MigrateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@@Z
 * Callees:
 *     ?_OpenPersistencyRegistry@MONITOR_MGR@@AEBAJKPEAPEAX@Z
 *     ?_PersistencyRegNameFromTargetID@MONITOR_MGR@@AEBAJIQEAG@Z
 *     __security_check_cookie
 */

__int64 __fastcall MONITOR_MGR::_DeleteTargetFromPersistencyRegistry(MONITOR_MGR *this, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rdi
  MONITOR_MGR *v5; // rcx
  __int64 result; // rax
  const WCHAR *v7; // rdx
  NTSTATUS v8; // eax
  unsigned __int32 v9; // ebx
  PCWSTR Path; // [rsp+20h] [rbp-68h] BYREF
  WCHAR ValueName[32]; // [rsp+30h] [rbp-58h] BYREF

  v2 = a2;
  v4 = (unsigned int)a2;
  *(_QWORD *)(WdLogNewEntry5_WdTrace(this, a2) + 24) = (unsigned int)a2;
  WdLogGlobalForLineNumber = 4532;
  if ( v2 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4536;
  }
  result = MONITOR_MGR::_PersistencyRegNameFromTargetID(v5, v2, ValueName);
  if ( (int)result >= 0 )
  {
    Path = 0LL;
    result = MONITOR_MGR::_OpenPersistencyRegistry(this, 0xF003Fu, (void **)&Path);
    if ( (int)result >= 0 )
    {
      v7 = Path;
      if ( !Path )
      {
        WdLogSingleEntry0(1LL);
        v7 = Path;
        WdLogGlobalForLineNumber = 4564;
      }
      v8 = RtlDeleteRegistryValue(0x40000000u, v7, ValueName);
      v9 = v8;
      if ( v8 < 0 )
      {
        WdLogSingleEntry2(2LL, v4, v8);
        WdLogGlobalForLineNumber = 4575;
      }
      ZwClose((HANDLE)Path);
      return v9;
    }
  }
  return result;
}
