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

void __fastcall CRapidHpdInfo::OnTimer(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  unsigned int v3; // edi
  __int64 v4; // rsi
  _DWORD *v5; // r8
  unsigned int v6; // r15d
  __int64 v7; // rdx
  char v8; // bp
  char v9; // r14
  int v10; // ebx
  __int64 v11; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  const struct _GUID *v13; // r8
  __int64 v14; // rdx
  DesktopRecalc *v15; // rcx
  __int64 v16; // rdx
  _BYTE v17[8]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v18; // [rsp+58h] [rbp-20h]

  UserSessionState = W32GetUserSessionState(a1, a2);
  v3 = 0;
  v4 = UserSessionState + 58728;
  v5 = *(_DWORD **)(UserSessionState + 58736);
  if ( v5 )
  {
    v6 = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
       - *v5;
    if ( v6 >= *(_DWORD *)v4 )
    {
      v17[0] = 0;
      v18 = 0LL;
      AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v17);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v8 = 0;
      }
      v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v10 = *(_DWORD *)(*(_QWORD *)(v4 + 8) + 20LL);
        v11 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v8,
          v9,
          *(void **)(v11 + 56744),
          4u,
          7u,
          0xEu,
          &WPP_56cf1673bd6e3ee14f9e40aa230460df_Traceguids,
          v6,
          v10);
      }
      IsEnabledDeviceUsageNoInline = Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline();
      v14 = *(_QWORD *)(v4 + 8);
      if ( IsEnabledDeviceUsageNoInline )
      {
        v15 = 0LL;
      }
      else
      {
        v15 = *(DesktopRecalc **)(v14 + 40);
      }
      DesktopRecalc::OnRapidHpdTimeout(v15, (const struct _GUID *)(v14 + 24), v13);
      LOBYTE(v3) = (unsigned int)CMonitorTopology::CompareToCurrent(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 40LL), 0LL) != 0;
      CRapidHpdInfo::Delete(v3, v16);
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v17);
    }
  }
}
