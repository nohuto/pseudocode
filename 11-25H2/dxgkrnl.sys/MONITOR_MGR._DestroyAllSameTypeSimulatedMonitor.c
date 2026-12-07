/*
 * XREFs of ?_DestroyAllSameTypeSimulatedMonitor@MONITOR_MGR@@QEAAJW4_DMM_VIDPN_MONITOR_TYPE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?MonitorAdapterPowerChange@@YAJPEAXEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorDestroyAllSameTypeSimulatedMonitor@@YAJPEAXW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ??$?9V?$unique_storage@U?$resource_policy@PEAU_FILE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_FILE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@$$T@Z
 *     ??0?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@AEAVMONITOR_MGR@@@Z
 *     ??1?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@XZ
 *     ?_CreateTtmDevice@DXGMONITOR@@QEAAJXZ
 *     ?_DestroySimulatedMonitor@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?_IssueMonitorEvent@MONITOR_MGR@@UEAAJIW4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?Assign@MONITOR_REF_ACCESSOR@@QEAAXPEAVDXGMONITOR@@@Z
 *     ?DmmIsTargetInClientVidPnTopology@@YAJQEAXIPEAE@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MONITOR_MGR::_DestroyAllSameTypeSimulatedMonitor(__int64 a1, int a2, char a3, GUID *a4)
{
  __int64 v7; // r14
  __int64 v8; // r15
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 *v11; // rax
  __int64 *v12; // rdi
  GUID *v13; // r14
  __int64 *v15; // rdi
  __int64 v16; // rax
  __int64 *v17; // rcx
  __int64 **v18; // rax
  __int64 **v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // rdx
  __int64 *v24; // rcx
  unsigned int v25; // ebx
  int v26; // eax
  __int64 *v27; // rax
  struct DXGMONITOR *v28; // rdx
  __int64 v29; // rcx
  char v30[8]; // [rsp+40h] [rbp-29h] BYREF
  char v31[8]; // [rsp+48h] [rbp-21h] BYREF
  char v32[8]; // [rsp+50h] [rbp-19h] BYREF
  __int64 *v33; // [rsp+58h] [rbp-11h] BYREF
  __int64 **v34; // [rsp+60h] [rbp-9h]
  void *v35; // [rsp+68h] [rbp-1h] BYREF
  __int64 *v36; // [rsp+70h] [rbp+7h]
  void *v37; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v38; // [rsp+80h] [rbp+17h]
  void *retaddr; // [rsp+C8h] [rbp+5Fh]
  char v40; // [rsp+D0h] [rbp+67h] BYREF
  unsigned __int8 v41; // [rsp+D8h] [rbp+6Fh] BYREF
  GUID *v42; // [rsp+E8h] [rbp+7Fh]

  v42 = a4;
  if ( a2 == 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2584;
  }
  v7 = 0LL;
  v34 = &v33;
  v33 = (__int64 *)&v33;
  v35 = retaddr;
  v36 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v35);
  v37 = retaddr;
  v38 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v37);
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v40, a1);
  v8 = a1 + 40;
  v9 = *(_QWORD *)(a1 + 40);
  if ( v9 == a1 + 40 )
  {
    v10 = 0LL;
  }
  else
  {
    v10 = v9 - 152;
    if ( !v9 )
    {
      v10 = 0LL;
    }
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v35);
  v36 = (__int64 *)v10;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v35);
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v40);
  while ( v10 )
  {
    MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)v30, a1);
    v15 = (__int64 *)(v10 + 152);
    v16 = *(_QWORD *)(v10 + 152);
    if ( v16 != v8 )
    {
      v7 = v16 - 152;
      if ( !v16 )
      {
        v7 = 0LL;
      }
    }
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v37);
    v38 = v7;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v37);
    MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)v30);
    if ( a2 == *(_DWORD *)(v10 + 280) )
    {
      if ( !a3
        || (v41 = 0,
            (int)DmmIsTargetInClientVidPnTopology(
                   *(_QWORD **)(*(_QWORD *)(a1 + 24) + 16LL),
                   *(_DWORD *)(v10 + 180),
                   (bool *)&v41) >= 0)
        && !v41 )
      {
        MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)v31, a1);
        v17 = (__int64 *)*v15;
        if ( *(__int64 **)(*v15 + 8) != v15 )
        {
          goto LABEL_47;
        }
        v18 = *(__int64 ***)(v10 + 160);
        if ( *v18 != v15 )
        {
          goto LABEL_47;
        }
        *v18 = v17;
        v17[1] = (__int64)v18;
        v19 = v34;
        if ( *v34 != (__int64 *)&v33 )
        {
          goto LABEL_47;
        }
        *(_QWORD *)(v10 + 160) = v34;
        *v15 = (__int64)&v33;
        *v19 = v15;
        v34 = (__int64 **)(v10 + 152);
        MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)v31);
        v20 = *(_QWORD *)(v10 + 296);
        if ( v20 )
        {
          if ( *(_DWORD *)(v20 + 280) != 1 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2657;
          }
          MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)v32, a1);
          v21 = *(_QWORD *)v8;
          v22 = (_QWORD *)(*(_QWORD *)(v10 + 296) + 152LL);
          if ( *(_QWORD *)(*(_QWORD *)v8 + 8LL) != v8 )
          {
            goto LABEL_47;
          }
          *v22 = v21;
          v22[1] = v8;
          *(_QWORD *)(v21 + 8) = v22;
          *(_QWORD *)v8 = v22;
          MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)v32);
          if ( MONITOR_MGR::_UsingCCDNameForTTM
            || wil::operator!=<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>((_QWORD *)(*(_QWORD *)(v10 + 200) + 40LL)) )
          {
            DXGMONITOR::_CreateTtmDevice(*(DXGMONITOR **)(v10 + 296), v23);
          }
        }
        else
        {
          --*(_DWORD *)(a1 + 32);
        }
      }
    }
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v35);
    v10 = v7;
    v7 = 0LL;
    v35 = v37;
    v38 = 0LL;
    v36 = (__int64 *)v10;
  }
  v11 = v33;
  if ( v33 == (__int64 *)&v33 )
  {
    v12 = 0LL;
  }
  else
  {
    v24 = (__int64 *)*v33;
    if ( (__int64 **)v33[1] != &v33 || (__int64 *)v24[1] != v33 )
    {
LABEL_47:
      __fastfail(3u);
    }
    v33 = (__int64 *)*v33;
    v12 = v11 - 19;
    v24[1] = (__int64)&v33;
    if ( !v11 )
    {
      v12 = 0LL;
    }
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v35);
  v36 = v12;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v35);
  v13 = v42;
  while ( v12 )
  {
    v25 = *((_DWORD *)v12 + 45);
    MONITOR_MGR::_IssueMonitorEvent(a1 + 8, v25, 0, 2LL, *((_DWORD *)v12 + 70), v13, 0);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)(v12 + 36));
    v26 = MONITOR_MGR::_DestroySimulatedMonitor((MONITOR_MGR *)a1, (const struct MONITOR_REF_ACCESSOR *)&v35);
    MONITOR_MGR::_LogMonitorPresentEvent(a1, 1073741826, v25, v26, 0LL);
    v27 = v33;
    if ( v33 == (__int64 *)&v33 )
    {
      v28 = 0LL;
    }
    else
    {
      if ( (__int64 **)v33[1] != &v33 )
      {
        goto LABEL_47;
      }
      v29 = *v33;
      if ( *(__int64 **)(*v33 + 8) != v33 )
      {
        goto LABEL_47;
      }
      v33 = (__int64 *)*v33;
      *(_QWORD *)(v29 + 8) = &v33;
      v28 = (struct DXGMONITOR *)(v27 - 19);
      if ( !v27 )
      {
        v28 = 0LL;
      }
    }
    MONITOR_REF_ACCESSOR::Assign((MONITOR_REF_ACCESSOR *)&v35, v28);
    v12 = v36;
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v37);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v35);
  return 0LL;
}
