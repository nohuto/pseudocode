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

void __fastcall CRapidHpdInfo::Delete(__int64 a1)
{
  int v1; // esi
  __int64 v2; // rdi
  unsigned int v3; // ebx
  _DWORD *v4; // r10
  int v5; // r11d
  __int64 v6; // r9
  unsigned int v7; // r10d
  _DWORD *v8; // r8
  CMonitorTopology **v9; // rbx
  struct _GUID v10; // [rsp+70h] [rbp-18h] BYREF

  v1 = a1;
  v2 = W32GetUserSessionState(a1) + 58736;
  if ( *(_QWORD *)v2 )
  {
    v3 = CMonitorTopology::CompareToCurrent(*(_QWORD *)(*(_QWORD *)v2 + 40LL), 0);
    v4 = *(_DWORD **)v2;
    v5 = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
       - *(_DWORD *)(*(_QWORD *)v2 + 8LL);
    v6 = *(unsigned int *)(*(_QWORD *)v2 + 16LL);
    v10 = *(struct _GUID *)(*(_QWORD *)v2 + 24LL);
    InputTraceLogging::DesktopRecalc::RapidHpdComplete(
      v1,
      *(unsigned int *)(*(_QWORD *)v2 + 20LL),
      (unsigned int)((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                    * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
    - *v4,
      v6,
      v5,
      (__int64)&v10,
      v3);
    v7 = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
       - *(_DWORD *)(*(_QWORD *)v2 + 8LL);
    v8 = *(_DWORD **)v2;
    v10 = *(struct _GUID *)(*(_QWORD *)v2 + 24LL);
    TraceLoggingRapidHpdComplete(
      v1,
      *(_DWORD *)(*(_QWORD *)v2 + 20LL),
      ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
      * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
    - *v8,
      v8[4],
      v7,
      &v10,
      v3,
      0,
      0,
      0,
      0,
      0,
      1);
    v9 = *(CMonitorTopology ***)v2;
    if ( *(_QWORD *)v2 )
    {
      CMonitorTopology::Release(v9[5]);
      Win32FreePool(v9);
    }
    *(_QWORD *)v2 = 0LL;
  }
}
