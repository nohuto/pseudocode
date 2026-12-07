/*
 * XREFs of ?DisplayConfigCountMonitorsCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?DmmGetEmergentSimulatedTarget@@YAJQEAXPEAI@Z
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?UpdateEmergencyMonitorContext@MONITORSCOUNT_CALLBACK_CONTEXT@@QEAAJPEAVDXGADAPTER@@IW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DisplayConfigCountMonitorsCallback(struct DXGADAPTER *a1, _BYTE *a2)
{
  unsigned int v2; // edi
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int EmergentSimulatedTarget; // eax
  int v9; // r9d
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // rbx
  _QWORD *v14; // r14
  const struct DMMVIDEOPRESENTTARGET *NextTarget; // r14
  __int64 v16; // r15
  int v18; // r15d
  int v19; // r15d
  int v20; // r15d
  _QWORD *v21; // rax
  unsigned int v22; // [rsp+50h] [rbp-B0h] BYREF
  void *v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h]
  __int64 v25; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v26[144]; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+138h] [rbp+38h]

  v2 = 0;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2434;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pContext != NULL", 2434LL, 0LL, 0LL, 0LL, 0LL);
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v26, a1, 0LL);
  v5 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v26, 0LL);
  if ( v5 < 0 )
  {
    if ( v5 == -1073741130 )
    {
      v21 = (_QWORD *)WdLogNewEntry5_WdTrace(v7, v6);
      v21[3] = a1;
      v21[4] = *((int *)a1 + 104);
      v21[5] = *((unsigned int *)a1 + 103);
      WdLogGlobalForLineNumber = 2452;
    }
    else
    {
      v2 = v5;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v26);
    return v2;
  }
  else
  {
    if ( *((_QWORD *)a1 + 396) )
    {
      if ( a2[25] )
      {
        v22 = -1;
        EmergentSimulatedTarget = DmmGetEmergentSimulatedTarget(a1, &v22);
        if ( EmergentSimulatedTarget < 0 )
        {
          WdLogSingleEntry3(3LL, *((int *)a1 + 104), *((unsigned int *)a1 + 103), EmergentSimulatedTarget);
          WdLogGlobalForLineNumber = 2476;
        }
        else if ( (int)MONITORSCOUNT_CALLBACK_CONTEXT::UpdateEmergencyMonitorContext((__int64)a2, (__int64)a1, v22, v9) >= 0
               && (*((_DWORD *)a1 + 111) & 1) != 0 )
        {
          a2[25] = 0;
        }
      }
      v10 = *(_QWORD *)(*((_QWORD *)a1 + 396) + 104LL);
      EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v25, v10);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v10 + 120) + 72LL));
      v13 = *(_QWORD **)(v10 + 120);
      v14 = (_QWORD *)v13[3];
      if ( v14 == v13 + 3 )
      {
        NextTarget = 0LL;
      }
      else
      {
        NextTarget = (const struct DMMVIDEOPRESENTTARGET *)(v14 - 1);
      }
      while ( NextTarget )
      {
        v16 = *((_QWORD *)NextTarget + 14);
        if ( v16 && !*((_DWORD *)NextTarget + 23) )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v12, v11) + 24) = v16;
          WdLogGlobalForLineNumber = 2636;
          v23 = retaddr;
          v24 = 0LL;
          MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v23);
          MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v23);
          MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v23);
          v24 = v16;
          MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v23);
          v18 = *(_DWORD *)(v16 + 280);
          MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v23);
          ++*(_DWORD *)a2;
          v19 = v18 - 1;
          if ( v19 && (v20 = v19 - 1) != 0 )
          {
            if ( v20 == 3 )
            {
              ++*((_DWORD *)a2 + 2);
            }
          }
          else
          {
            ++*((_DWORD *)a2 + 1);
          }
        }
        NextTarget = DMMVIDEOPRESENTTARGETSET::GetNextTarget((DMMVIDEOPRESENTTARGETSET *)v13, NextTarget);
      }
      if ( v13 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v13 + 8));
      }
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v25 + 40));
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v26);
    return 0LL;
  }
}
