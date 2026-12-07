/*
 * XREFs of ?DmmIsTargetForceable@@YAJQEAXIPEAEW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 * Callers:
 *     ?_AddSecondaryPathToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_NAEBU_LUID@@I@Z
 *     ?_CreateBootPersistentMonitors@MONITOR_MGR@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DisplayConfigHelperCreateSimulateMonitor@@YAJAEBU_LUID@@IW4_DMM_VIDPN_MONITOR_TYPE@@EPEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorCreateSimulatedMonitor@@YAJPEAXIW4_DMM_VIDPN_MONITOR_TYPE@@PEAUHDXGMONITOR__@@0EPEAPEAU2@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     _anonymous_namespace_::DetermineIfNeedToChangeActivity
 *     DxgkHandleForceProjectionMonitor
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?IsTargetForceable@DMMVIDEOPRESENTTARGET@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmIsTargetForceable(__int64 a1, unsigned int a2, bool *a3, int a4)
{
  __int64 v4; // r14
  __int64 v8; // rdi
  _QWORD *v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 result; // rax
  bool IsTargetForceable; // al

  v4 = a2;
  *a3 = 0;
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 7139;
    return 3223191554LL;
  }
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(a1 + 184)
    && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 168)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7145;
  }
  v8 = *(_QWORD *)(a1 + 3168);
  if ( !v8 )
  {
    WdLogSingleEntry1(2LL, a1);
    WdLogGlobalForLineNumber = 7150;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter handle 0x%I64x is a render only adapter.",
      a1,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3223191554LL;
  }
  v9 = *(_QWORD **)(v8 + 104);
  if ( v9 )
  {
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v9 + 5));
    _InterlockedIncrement((volatile signed __int32 *)(v9[15] + 72LL));
    v10 = v9[15];
    v11 = *(_QWORD *)(v10 + 24);
    if ( v11 == v10 + 24 || (v12 = v11 - 8) == 0 )
    {
LABEL_13:
      if ( !v9[1] )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 68;
      }
      WdLogSingleEntry2(3LL, v4, *(_QWORD *)(v9[1] + 16LL));
      WdLogGlobalForLineNumber = 7188;
      if ( v10 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v10 + 64));
      }
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v9 + 5));
      return 3223192325LL;
    }
    else
    {
      while ( *(_DWORD *)(v12 + 24) != (_DWORD)v4 )
      {
        v13 = *(_QWORD *)(v12 + 8);
        v12 = v13 - 8;
        if ( v13 == v10 + 24 )
        {
          v12 = 0LL;
        }
        if ( !v12 )
        {
          goto LABEL_13;
        }
      }
      if ( a4 == 5 )
      {
        IsTargetForceable = *(_QWORD *)(v12 + 112) == 0LL;
      }
      else
      {
        IsTargetForceable = DMMVIDEOPRESENTTARGET::IsTargetForceable((DMMVIDEOPRESENTTARGET *)v12);
      }
      *a3 = IsTargetForceable;
      if ( v10 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v10 + 64));
      }
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v9 + 5));
      return 0LL;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, a1);
    result = 3223192373LL;
    WdLogGlobalForLineNumber = 7164;
  }
  return result;
}
