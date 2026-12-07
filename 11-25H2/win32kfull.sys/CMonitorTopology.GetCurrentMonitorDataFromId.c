/*
 * XREFs of ?GetCurrentMonitorDataFromId@CMonitorTopology@@SAPEBUMonitorData@1@AEBUMonitorId@1@_N@Z
 * Callers:
 *     ?GetMigrateMonitor@CRecalcState@@QEAAPEAUtagMONITOR@@PEAUtagWND@@PEAVCRecalcContext@@PEBUMonitorData@CMonitorTopology@@@Z
 *     ?xxxExpandOwnerTreeAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxFullscreenRestore@CRecalcState@@QEAAXPEAUtagWND@@AEBVCMonitorTopology@@PEAVCRecalcContext@@@Z
 *     ?xxxProcessPendingRecalcState@CRecalcProp@@AEAA_NPEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 * Callees:
 *     ?ContainsHash@MonitorId@CMonitorTopology@@QEBA_NAEBUD3DKMT_HASH@@PEAI@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

const struct CMonitorTopology::MonitorData *__fastcall CMonitorTopology::GetCurrentMonitorDataFromId(
        const struct CMonitorTopology::MonitorId *a1,
        __int64 a2)
{
  char v2; // r12
  char v4; // bl
  char v5; // di
  __int64 UserSessionState; // rax
  __int64 v8; // r15
  __int64 v9; // r13
  __int64 i; // rdi
  __int64 v11; // rax
  __int64 v12; // rbp
  __int64 j; // rdi
  __int64 v14; // rdx
  __int64 v15; // rsi
  __int64 v16; // rax
  unsigned int v17; // [rsp+70h] [rbp+8h] BYREF

  v2 = a2;
  if ( !*((_DWORD *)a1 + 2) )
  {
    v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v5,
        *(void **)(UserSessionState + 56744),
        3u,
        7u,
        0xAu,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids);
    }
    return 0LL;
  }
  v8 = W32GetUserSessionState(a1, a2);
  v9 = *(_QWORD *)(v8 + 58712)
     + 8
     * (*(unsigned int *)(*(_QWORD *)(v8 + 58712) + 8LL) + 8LL * *(unsigned int *)(*(_QWORD *)(v8 + 58712) + 8LL) + 2);
  if ( *(_DWORD *)(v9 + 56) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)a1 + 2); i = (unsigned int)(i + 1) )
    {
      v11 = *(_QWORD *)a1;
      v17 = 0;
      if ( CMonitorTopology::MonitorId::ContainsHash(
             (CMonitorTopology::MonitorId *)(v9 + 48),
             (const struct D3DKMT_HASH *)(v11 + 20 * i),
             &v17) )
      {
        if ( !v2 || !v17 )
        {
          return (const struct CMonitorTopology::MonitorData *)v9;
        }
        return 0LL;
      }
    }
  }
  if ( *(_DWORD *)(*(_QWORD *)(v8 + 58712) + 4LL) <= 1u )
  {
    return 0LL;
  }
  v12 = 0LL;
LABEL_21:
  if ( (unsigned int)v12 >= *((_DWORD *)a1 + 2) )
  {
    return 0LL;
  }
  for ( j = 0LL; ; j = (unsigned int)(j + 1) )
  {
    v14 = *(_QWORD *)(v8 + 58712);
    if ( (unsigned int)j >= *(_DWORD *)(v14 + 4) )
    {
      v12 = (unsigned int)(v12 + 1);
      goto LABEL_21;
    }
    v15 = v14 + 8 * ((unsigned int)j + 8 * j + 2);
    if ( *(_DWORD *)(v15 + 56) )
    {
      if ( v15 != v9 )
      {
        v16 = *(_QWORD *)a1;
        v17 = 0;
        if ( CMonitorTopology::MonitorId::ContainsHash(
               (CMonitorTopology::MonitorId *)(v15 + 48),
               (const struct D3DKMT_HASH *)(v16 + 20 * v12),
               &v17) )
        {
          break;
        }
      }
    }
  }
  if ( v2 && v17 )
  {
    return 0LL;
  }
  return (const struct CMonitorTopology::MonitorData *)v15;
}
