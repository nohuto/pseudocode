/*
 * XREFs of ?Compare@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@PEBV1@W4CompareType@1@@Z
 * Callers:
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@W4CompareType@1@@Z
 *     ?PostMessagesForRecalcDisabledWindows@CRecalcProp@@AEAAXPEAUtagWND@@PEBVCMonitorTopology@@@Z
 *     ?PostRecalcMessages@CRecalcProp@@AEAAXPEAUtagWND@@PEBVCMonitorTopology@@1@Z
 * Callees:
 *     ?Compare@MonitorId@CMonitorTopology@@SA_NAEBU12@0@Z
 */

__int64 __fastcall CMonitorTopology::Compare(__int64 a1, __int64 a2, int a3)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // rdx

  if ( a1 == a2 )
  {
    return 0LL;
  }
  v7 = *(_DWORD *)(a1 + 4);
  if ( v7 != *(_DWORD *)(a2 + 4) )
  {
    return 1LL;
  }
  v8 = 0;
  v9 = 0LL;
  if ( v7 )
  {
    do
    {
      if ( !a3 )
      {
        if ( *(_WORD *)(a1 + 72 * v9 + 56) != *(_WORD *)(a2 + 72 * v9 + 56) )
        {
          v8 |= 8u;
        }
        v10 = *(_QWORD *)(a1 + 72 * v9 + 24) - *(_QWORD *)(a2 + 72 * v9 + 24);
        if ( !v10 )
        {
          v10 = *(_QWORD *)(a1 + 72 * v9 + 32) - *(_QWORD *)(a2 + 72 * v9 + 32);
        }
        if ( v10 )
        {
          if ( *(_DWORD *)(a1 + 72 * v9 + 24) == *(_DWORD *)(a2 + 72 * v9 + 24)
            && *(_DWORD *)(a1 + 72 * v9 + 28) == *(_DWORD *)(a2 + 72 * v9 + 28) )
          {
            v8 |= 4u;
          }
          else
          {
            v8 |= 2u;
          }
        }
        v11 = *(_QWORD *)(a1 + 72 * v9 + 40) - *(_QWORD *)(a2 + 72 * v9 + 40);
        if ( !v11 )
        {
          v11 = *(_QWORD *)(a1 + 72 * v9 + 48) - *(_QWORD *)(a2 + 72 * v9 + 48);
        }
        if ( v11 )
        {
          v8 |= 0x10u;
        }
      }
      if ( !CMonitorTopology::MonitorId::Compare(
              (const struct CMonitorTopology::MonitorId *)(a1 + 8 * (9 * v9 + 8)),
              (const struct CMonitorTopology::MonitorId *)(a2 + 64 + 72 * v9)) )
      {
        v8 |= 0x20u;
      }
      v9 = (unsigned int)(v9 + 1);
    }
    while ( (unsigned int)v9 < *(_DWORD *)(a1 + 4) );
  }
  return v8;
}
