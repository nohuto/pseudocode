/*
 * XREFs of ?Delete@CRapidHpdInfo@@CAXW4InputTracing_DesktopRecalcRapidHpdResult@@@Z
 * Callers:
 *     ?Cancel@CRapidHpdInfo@@SAPEAVCMonitorTopology@@XZ
 *     ?OnTimer@CRapidHpdInfo@@SAXXZ
 *     ?SessionCleanup@DesktopRecalc@@YAXXZ
 * Callees:
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@W4CompareType@1@@Z
 *     ?RapidHpdComplete@DesktopRecalc@InputTraceLogging@@SAXW4InputTracing_DesktopRecalcRapidHpdResult@@IIIIU_GUID@@I@Z
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     ?TraceLoggingRapidHpdComplete@@YAXIIIIIU_GUID@@IIIIIIH@Z
 */

void __fastcall CRapidHpdInfo::Delete(__int64 a1, __int64 a2)
{
  int v2; // esi
  __int64 v3; // rdi
  unsigned int v4; // ebx
  _DWORD *v5; // r10
  int v6; // r11d
  __int64 v7; // r9
  unsigned int v8; // r10d
  _DWORD *v9; // r8
  CMonitorTopology **v10; // rbx
  struct _GUID v11; // [rsp+70h] [rbp-18h] BYREF

  v2 = a1;
  v3 = W32GetUserSessionState(a1, a2) + 58736;
  if ( *(_QWORD *)v3 )
  {
    v4 = CMonitorTopology::CompareToCurrent(*(_QWORD *)(*(_QWORD *)v3 + 40LL), 0LL);
    v5 = *(_DWORD **)v3;
    v6 = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
       - *(_DWORD *)(*(_QWORD *)v3 + 8LL);
    v7 = *(unsigned int *)(*(_QWORD *)v3 + 16LL);
    v11 = *(struct _GUID *)(*(_QWORD *)v3 + 24LL);
    InputTraceLogging::DesktopRecalc::RapidHpdComplete(
      v2,
      *(unsigned int *)(*(_QWORD *)v3 + 20LL),
      (unsigned int)((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                    * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
    - *v5,
      v7,
      v6,
      (__int64)&v11,
      v4);
    v8 = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
       - *(_DWORD *)(*(_QWORD *)v3 + 8LL);
    v9 = *(_DWORD **)v3;
    v11 = *(struct _GUID *)(*(_QWORD *)v3 + 24LL);
    TraceLoggingRapidHpdComplete(
      v2,
      *(_DWORD *)(*(_QWORD *)v3 + 20LL),
      ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
      * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
    - *v9,
      v9[4],
      v8,
      &v11,
      v4,
      0,
      0,
      0,
      0,
      0,
      1);
    v10 = *(CMonitorTopology ***)v3;
    if ( *(_QWORD *)v3 )
    {
      CMonitorTopology::Release(v10[5]);
      Win32FreePool(v10);
    }
    *(_QWORD *)v3 = 0LL;
  }
}
