/*
 * XREFs of ?_EnableDisableMonitor@MONITOR_MGR@@QEAAJIEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEA_N@Z
 * Callers:
 *     ?_CleanUpFromSimulatedMonitor@MONITOR_MGR@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_CreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorEnableDisableMonitor@@YAJPEAXKPEAKEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@AEAVMONITOR_MGR@@@Z
 *     ??1?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@XZ
 *     ??1?$RESOURCE_LOCK@VDXGMONITOR@@@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_AcquireLockShare@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?_EnableDisableMonitorInternal@MONITOR_MGR@@QEAAJIEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEA_N@Z
 *     ?_IsMonitorDisabled@DXGMONITOR@@QEBA_NXZ
 *     ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?reset@?$unique_ptr@$$BY0A@IU?$default_delete@$$BY0A@I@wistd@@@wistd@@QEAAX$$T@Z
 */

__int64 __fastcall MONITOR_MGR::_EnableDisableMonitor(
        __int64 a1,
        unsigned int a2,
        char a3,
        int a4,
        unsigned __int64 a5,
        GUID *a6,
        _BYTE *a7)
{
  _BYTE *v7; // r13
  unsigned int v8; // edi
  int v10; // r14d
  int v12; // eax
  int v13; // ebx
  int v14; // ebx
  char v16; // al
  char v17; // dl
  unsigned __int8 v18; // r15
  char v19; // bl
  __int64 v20; // rax
  __int64 v21; // rbx
  MUTEX_LOCK *i; // rcx
  __int64 v23; // rax
  SIZE_T v24; // rax
  __int64 v25; // r15
  unsigned int *v26; // rbx
  __int64 j; // rax
  __int64 v28; // r14
  __int64 v29; // r14
  int v30; // eax
  _BYTE v31[8]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v32[8]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v33; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v34[8]; // [rsp+58h] [rbp-28h] BYREF
  _OWORD v35[2]; // [rsp+60h] [rbp-20h] BYREF

  v7 = a7;
  v8 = 0;
  v10 = a4;
  if ( a7 )
  {
    *a7 = 0;
  }
  if ( (unsigned int)(a4 - 1) > 1 && a4 != 8 )
  {
    return 3221225485LL;
  }
  v12 = *(_BYTE *)(a1 + 17) & 1;
  v13 = 2 * (*(_BYTE *)(a1 + 18) & 1);
  *((_QWORD *)&v35[0] + 1) = a5;
  v14 = a3 & 1 | (2 * (*(_BYTE *)(a1 + 16) & 1 | (2 * (v12 | v13))));
  *(_QWORD *)&v35[0] = __PAIR64__(a4, v14);
  v35[1] = 0LL;
  if ( a2 != -1 )
  {
    return MONITOR_MGR::_EnableDisableMonitorInternal(a1, a2, a3, a4, a5, a6, v7);
  }
  if ( a4 != 2 && a4 != 8 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3227;
  }
  if ( a5 >= 2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3242;
  }
  if ( v10 == 8 )
  {
    *(_BYTE *)(a1 + 17) = a3 == 0;
    v16 = *(_BYTE *)(a1 + 18);
  }
  else
  {
    v16 = a3 == 0;
    *(_BYTE *)(a1 + 18) = a3 == 0;
  }
  v17 = *(_BYTE *)(a1 + 17);
  if ( v17 || (v18 = 1, v16) )
  {
    v18 = 0;
  }
  LODWORD(v35[0]) = v14 & 0xFFFFFF8F | (16 * (v18 | (2 * (v17 & 1 | (2 * (v16 & 1))))));
  MONITOR_MGR::_LogMonitorPresentEvent(a1, 14, 0xFFFFFFFF, 0, v35);
  v19 = 0;
  if ( *(_BYTE *)(a1 + 18) && *(_BYTE *)(a1 + 17) )
  {
    MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)v31, a1);
    v20 = *(_QWORD *)(a1 + 40);
    if ( v20 == a1 + 40 )
    {
      v21 = 0LL;
    }
    else
    {
      v21 = v20 - 152;
      if ( !v20 )
      {
        v21 = 0LL;
      }
    }
    for ( i = (MUTEX_LOCK *)v31; ; i = (MUTEX_LOCK *)v32 )
    {
      MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>(i);
      if ( !v21 )
      {
        v19 = 0;
        goto LABEL_40;
      }
      v33 = v21;
      MonitorLockableComponentBase<25>::_AcquireLockShare((_ERESOURCE *)(v21 + 40));
      if ( *(_DWORD *)(*(_QWORD *)(v21 + 240) + 16LL) )
      {
        if ( !DXGMONITOR::_IsMonitorDisabled((DXGMONITOR *)v21) )
        {
          break;
        }
      }
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v21 + 40));
      MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)v32, a1);
      v23 = *(_QWORD *)(v21 + 152);
      if ( v23 == a1 + 40 )
      {
        v21 = 0LL;
      }
      else
      {
        v21 = v23 - 152;
        if ( !v23 )
        {
          v21 = 0LL;
        }
      }
    }
    v19 = 1;
    RESOURCE_LOCK<DXGMONITOR>::~RESOURCE_LOCK<DXGMONITOR>(&v33);
LABEL_40:
    v7 = a7;
  }
  if ( v18 != *(_BYTE *)(a1 + 16) || v19 )
  {
    if ( v10 != 8 )
    {
      v10 = 2;
    }
    v8 = MONITOR_MGR::_EnableDisableMonitorInternal(a1, 0xFFFFFFFF, v18, v10, v18 ^ 1LL, a6, v7);
    *(_BYTE *)(a1 + 16) = v18;
    return v8;
  }
  if ( !a3 || v18 || !*(_BYTE *)(a1 + 17) )
  {
    return v8;
  }
  v24 = 4LL * *(unsigned int *)(a1 + 32);
  v25 = 0LL;
  if ( !is_mul_ok(*(unsigned int *)(a1 + 32), 4uLL) )
  {
    v24 = -1LL;
  }
  a7 = operator new[](v24, 0x4D677844u, POOL_FLAG_PAGED);
  v26 = (unsigned int *)a7;
  if ( a7 )
  {
    MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)v34, a1);
    for ( j = *(_QWORD *)(a1 + 40); j != a1 + 40; j = *(_QWORD *)(v28 + 152) )
    {
      v28 = j - 152;
      if ( !j )
      {
        v28 = 0LL;
      }
      if ( !v28 )
      {
        break;
      }
      if ( *(_DWORD *)(*(_QWORD *)(v28 + 240) + 16LL) && DXGMONITOR::_IsMonitorDisabled((DXGMONITOR *)v28) )
      {
        v26[v25] = *(_DWORD *)(v28 + 180);
        v25 = (unsigned int)(v25 + 1);
      }
    }
    MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)v34);
    if ( (_DWORD)v25 )
    {
      do
      {
        v29 = *v26;
        if ( (_DWORD)v29 == -1 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3384;
        }
        v30 = MONITOR_MGR::_EnableDisableMonitorInternal(a1, v29, 1, 2, 0LL, a6, v7);
        if ( v30 < 0 )
        {
          WdLogSingleEntry3(2LL, v29, a1, v30);
          WdLogGlobalForLineNumber = 3391;
        }
        ++v26;
        --v25;
      }
      while ( v25 );
    }
    wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset((void **)&a7);
    return v8;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 3356;
  wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset((void **)&a7);
  return 3221225495LL;
}
