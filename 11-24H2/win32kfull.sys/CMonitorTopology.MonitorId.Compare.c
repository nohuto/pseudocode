/*
 * XREFs of ?Compare@MonitorId@CMonitorTopology@@SA_NAEBU12@0@Z
 * Callers:
 *     ?Compare@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@PEBV1@W4CompareType@1@@Z
 *     ?Compare@MonitorData@CMonitorTopology@@SA_NAEBU12@0@Z
 *     ?MonitorDataFromId@CMonitorTopology@@QEBAPEBUMonitorData@1@AEBUMonitorId@1@@Z
 * Callees:
 *     AreHashesEqual
 */

char __fastcall CMonitorTopology::MonitorId::Compare(
        const struct CMonitorTopology::MonitorId *a1,
        const struct CMonitorTopology::MonitorId *a2)
{
  int v4; // edx
  int v5; // eax
  __int64 i; // rdi
  __int64 v7; // rbx

  v4 = *((_DWORD *)a1 + 2);
  if ( !v4 )
  {
    return 0;
  }
  v5 = *((_DWORD *)a2 + 2);
  if ( !v5 || v4 != v5 )
  {
    return 0;
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)a1 + 2); i = (unsigned int)(i + 1) )
  {
    v7 = 0LL;
    if ( v5 )
    {
      do
      {
        if ( AreHashesEqual((const void *)(*(_QWORD *)a1 + 20 * i), (const void *)(*(_QWORD *)a2 + 20 * v7)) )
        {
          break;
        }
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (unsigned int)v7 < *((_DWORD *)a2 + 2) );
    }
    v5 = *((_DWORD *)a2 + 2);
    if ( (_DWORD)v7 == v5 )
    {
      return 0;
    }
  }
  return 1;
}
