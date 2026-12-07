/*
 * XREFs of ?OnTimer@CRapidHpdInfo@@SAXXZ
 * Callers:
 *     ?OnDaemonTimer@DesktopRecalc@@YAXXZ
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@W4CompareType@1@@Z
 *     ?Delete@CRapidHpdInfo@@CAXW4InputTracing_DesktopRecalcRapidHpdResult@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?OnRapidHpdTimeout@DesktopRecalc@@YAXPEAVCMonitorTopology@@AEBU_GUID@@@Z
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

void __fastcall CRapidHpdInfo::OnTimer(__int64 a1)
{
  __int64 UserSessionState; // rax
  unsigned int v2; // edi
  __int64 v3; // rsi
  _DWORD *v4; // r8
  unsigned int v5; // r15d
  char v6; // bp
  char v7; // r14
  int v8; // ebx
  __int64 v9; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  const struct _GUID *v11; // r8
  __int64 v12; // rdx
  DesktopRecalc *v13; // rcx
  _BYTE v14[8]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v15; // [rsp+58h] [rbp-20h]

  UserSessionState = W32GetUserSessionState(a1);
  v2 = 0;
  v3 = UserSessionState + 58728;
  v4 = *(_DWORD **)(UserSessionState + 58736);
  if ( v4 )
  {
    v5 = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
       - *v4;
    if ( v5 >= *(_DWORD *)v3 )
    {
      v14[0] = 0;
      v15 = 0LL;
      AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v14);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v6 = 0;
      }
      v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v8 = *(_DWORD *)(*(_QWORD *)(v3 + 8) + 20LL);
        v9 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v6,
          v7,
          *(void **)(v9 + 56744),
          4u,
          7u,
          0xEu,
          &WPP_56cf1673bd6e3ee14f9e40aa230460df_Traceguids,
          v5,
          v8);
      }
      IsEnabledDeviceUsageNoInline = Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline();
      v12 = *(_QWORD *)(v3 + 8);
      if ( IsEnabledDeviceUsageNoInline )
      {
        v13 = 0LL;
      }
      else
      {
        v13 = *(DesktopRecalc **)(v12 + 40);
      }
      DesktopRecalc::OnRapidHpdTimeout(v13, (const struct _GUID *)(v12 + 24), v11);
      LOBYTE(v2) = (unsigned int)CMonitorTopology::CompareToCurrent(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 40LL), 0) != 0;
      CRapidHpdInfo::Delete(v2);
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v14);
    }
  }
}
