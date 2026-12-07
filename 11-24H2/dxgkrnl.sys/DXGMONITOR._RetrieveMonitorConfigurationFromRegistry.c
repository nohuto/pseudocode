/*
 * XREFs of ?_RetrieveMonitorConfigurationFromRegistry@DXGMONITOR@@AEAAJPEAXE@Z
 * Callers:
 *     ?_RetrieveMonitorConfigurationFromDriverInf@DXGMONITOR@@AEAAJXZ
 *     ?_RetrieveMonitorConfigurationFromMonitorStore@DXGMONITOR@@AEAAJXZ
 * Callees:
 *     ?_UpdateMonitorConfigurationToMonitorStore@DXGMONITOR@@AEAAJK@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGMONITOR::_RetrieveMonitorConfigurationFromRegistry(PCWSTR *this, PCWSTR Path, char a3)
{
  unsigned int v3; // r14d
  char *v4; // rdi
  __int64 v5; // rsi
  unsigned int v9; // ecx
  WCHAR *v10; // rax
  NTSTATUS v11; // eax
  __int64 v13; // rcx
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-39h] BYREF
  __int64 v15; // [rsp+68h] [rbp-1h]
  int v16; // [rsp+70h] [rbp+7h]
  __int64 v17; // [rsp+78h] [rbp+Fh]
  __int128 v18; // [rsp+80h] [rbp+17h]
  __int128 v19; // [rsp+90h] [rbp+27h]
  unsigned int v20; // [rsp+E8h] [rbp+7Fh] BYREF

  v3 = 0;
  v4 = (char *)(this + 60);
  v5 = 0LL;
  do
  {
    v9 = *(_DWORD *)((char *)this + *((int *)v4 + 2));
    v10 = *(WCHAR **)v4;
    QueryTable.QueryRoutine = 0LL;
    v15 = 0LL;
    v16 = 0;
    v17 = 0LL;
    QueryTable.Name = v10;
    QueryTable.EntryContext = &v20;
    v20 = v9;
    QueryTable.DefaultData = &v20;
    QueryTable.Flags = 288;
    QueryTable.DefaultType = 67108868;
    QueryTable.DefaultLength = 4;
    v18 = 0LL;
    v19 = 0LL;
    v11 = RtlQueryRegistryValuesEx(0x40000000u, Path, &QueryTable, 0LL, 0LL);
    if ( v11 < 0 )
    {
      WdLogSingleEntry3(2LL, v5, *((unsigned int *)this + 45), v11);
      WdLogGlobalForLineNumber = 1536;
    }
    else if ( (*((unsigned __int8 (__fastcall **)(char *, _QWORD))v4 + 2))((char *)this + *((int *)v4 + 6), v20) )
    {
      if ( *(_DWORD *)((char *)this + *((int *)v4 + 3)) != v20 )
      {
        WdLogSingleEntry3(7LL, v20, v5, *((unsigned int *)this + 45));
        v13 = *((int *)v4 + 3);
        WdLogGlobalForLineNumber = 1515;
        *(_DWORD *)((char *)this + v13) = v20;
        if ( a3 )
        {
          DXGMONITOR::_UpdateMonitorConfigurationToMonitorStore(this, v3);
        }
      }
    }
    else
    {
      WdLogSingleEntry3(2LL, v20, v5, *((unsigned int *)this + 45));
      WdLogGlobalForLineNumber = 1531;
    }
    ++v3;
    ++v5;
    v4 += 32;
  }
  while ( v3 < 3 );
  return 0LL;
}
