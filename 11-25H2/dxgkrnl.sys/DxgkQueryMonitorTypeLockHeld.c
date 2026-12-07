/*
 * XREFs of DxgkQueryMonitorTypeLockHeld
 * Callers:
 *     ?ConvertVidPnPathToPathDescription@@YAJPEAXPEAUD3DKMDT_HVIDPN__@@QEBU_DXGDMM_VIDPN_INTERFACE@@QEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@II_NPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 *     ?DxgkpGetDisplayModeList@@YAJPEAVDXGADAPTER@@AEAVCOREADAPTERACCESS@@AEAVDXGAUTOPUSHLOCK@@EAEAU_D3DKMT_GETDISPLAYMODELIST@@PEAPEBU_D3DKMT_DISPLAYMODE@@PEAE@Z
 *     ?GetActiveVidPnBasedDisplayModeList@@YAJQEAXEPEAU_D3DKMT_GETDISPLAYMODELIST@@1@Z
 *     ?HandleMonitorArrival@@YAJPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?_IsVirtualModeSupportDisabled@DXGMONITOR@@QEBA_NXZ
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?MonitorGetMonitorHandle@@YAJPEAXIE0PEAPEAUHDXGMONITOR__@@@Z
 *     ?MonitorGetMonitorType@@YAJPEAUHDXGMONITOR__@@PEAW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?MonitorReleaseMonitorHandle@@YAJPEAXPEAUHDXGMONITOR__@@0@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkQueryMonitorTypeLockHeld(
        _QWORD *a1,
        unsigned int a2,
        enum _DMM_VIDPN_MONITOR_TYPE *a3,
        _DWORD *a4,
        _DWORD *a5,
        _BYTE *a6,
        bool *a7,
        bool *a8,
        bool *a9,
        _BYTE *a10)
{
  __int64 v10; // rbx
  __int64 v11; // r14
  bool *v13; // r12
  bool *v14; // r13
  _BYTE *v15; // rsi
  __int64 v16; // rbx
  __int64 v17; // rbx
  struct DMMVIDEOPRESENTTARGET *TargetById; // r14
  unsigned int v19; // r8d
  DXGMONITOR *v20; // rsi
  char IsVirtualModeSupportDisabled; // r14
  char v22; // al
  bool v23; // dl
  bool v24; // cl
  char v25; // al
  __int64 result; // rax
  int MonitorType; // esi
  __int64 v28; // rax
  bool v29; // al
  struct HDXGMONITOR__ *v30; // r14
  void *v31; // r8
  __int64 v32; // rbx
  __int64 v33; // [rsp+28h] [rbp-61h]
  struct HDXGMONITOR__ *v34; // [rsp+58h] [rbp-31h] BYREF
  __int64 v35; // [rsp+60h] [rbp-29h]
  DXGMONITOR *v36; // [rsp+68h] [rbp-21h] BYREF
  _BYTE v37[88]; // [rsp+70h] [rbp-19h] BYREF
  __int64 v38; // [rsp+D8h] [rbp+4Fh] BYREF
  unsigned int v39; // [rsp+E0h] [rbp+57h]
  enum _DMM_VIDPN_MONITOR_TYPE *v40; // [rsp+E8h] [rbp+5Fh]
  _DWORD *v41; // [rsp+F0h] [rbp+67h]

  v41 = a4;
  v40 = a3;
  v39 = a2;
  v10 = a1[396];
  v11 = a2;
  if ( !v10 )
  {
    WdLogSingleEntry2(2LL, (__int64)a1, a2);
    WdLogGlobalForLineNumber = 2957;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkQueryMonitorTypeLockHeld is called on a render only adapter. (pAdapter = 0x%I64x, VidPn target Id = 0x%I64x)",
      (__int64)a1,
      v11,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( a2 == -1 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 2964;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkQueryMonitorTypeLockHeld is called with D3DDDI_ID_UNINITIALIZED (pAdapter = 0x%I64x)",
      (__int64)a1,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v13 = a9;
  v14 = a8;
  v15 = a6;
  if ( !a4 && !a5 && !a6 && !a8 && !a9 )
  {
    goto LABEL_36;
  }
  v16 = *(_QWORD *)(v10 + 104);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v38, v16);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v16 + 120) + 72LL));
  v17 = *(_QWORD *)(v16 + 120);
  TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v17, v11);
  if ( !TargetById )
  {
    if ( v15 )
    {
      *v15 = 0;
    }
    if ( v14 )
    {
      *v14 = *(_BYTE *)(a1[396] + 289LL);
    }
    if ( v13 )
    {
      *v13 = *(_BYTE *)(a1[396] + 290LL);
    }
    goto LABEL_33;
  }
  if ( v41 )
  {
    *v41 = *((_DWORD *)TargetById + 20);
  }
  if ( a5 )
  {
    *a5 = *((_DWORD *)TargetById + 21);
  }
  if ( v15 )
  {
    *v15 = *((_BYTE *)TargetById + 405);
  }
  if ( v14 || v13 )
  {
    v19 = *((_DWORD *)TargetById + 6);
    if ( v19 != -1 )
    {
      v35 = a1[396];
      if ( v35 )
      {
        MONITOR_MGR::AcquireMonitorShared(&v36, (__int64)a1, v19, 1);
        v20 = v36;
        if ( v36 )
        {
          if ( *((_DWORD *)v36 + 70) != 1 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 5407;
          }
          IsVirtualModeSupportDisabled = DXGMONITOR::_IsVirtualModeSupportDisabled(v20);
          MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v20 + 40));
          v36 = 0LL;
          MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v37);
          if ( v36 )
          {
            MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v36 + 40));
          }
          if ( IsVirtualModeSupportDisabled )
          {
            v23 = 1;
            v24 = 1;
            goto LABEL_26;
          }
        }
        else
        {
          MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v37);
          if ( v36 )
          {
            MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v36 + 40));
          }
        }
        v22 = *(_BYTE *)(v35 + 289);
        v23 = v22 == 0;
        v24 = *(_BYTE *)(v35 + 290) == 0;
        if ( v22 && (*(_DWORD *)(v35 + 24) & 0x20) != 0 )
        {
          v25 = 0;
LABEL_27:
          if ( v14 )
          {
            *v14 = !v23;
          }
          if ( v13 )
          {
            *v13 = !v24;
          }
          if ( a10 )
          {
            *a10 = v25 ^ 1;
          }
          goto LABEL_33;
        }
LABEL_26:
        v25 = 1;
        goto LABEL_27;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 10235;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"The selected adapter is render-only",
        10235LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    WdLogSingleEntry2(2LL, *((unsigned int *)TargetById + 6), (__int64)a1);
    v33 = *((unsigned int *)TargetById + 6);
    WdLogGlobalForLineNumber = 3007;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Fail to find virtualization state on VidPn Target 0x%I64x adapter 0x%I64x",
      v33,
      (__int64)a1,
      0LL,
      0LL,
      0LL);
    if ( v17 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v17 + 64));
    }
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v38 + 40));
    return 3221225485LL;
  }
LABEL_33:
  if ( v17 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v17 + 64));
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v38 + 40));
  a3 = v40;
  LODWORD(v11) = v39;
LABEL_36:
  if ( a7 )
  {
    v28 = a1[396];
    v29 = *(_BYTE *)(v28 + 289) && *(_BYTE *)(v28 + 290)
       || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1[27] + 64LL) + 40LL) + 28LL) >= 0x4003u;
    *a7 = v29;
  }
  MonitorType = 0;
  if ( !a3 )
  {
    return (unsigned int)MonitorType;
  }
  v34 = 0LL;
  result = MonitorGetMonitorHandle(a1, (unsigned int)v11, 0, DxgkQueryMonitorTypeLockHeld, &v34);
  if ( (int)result >= 0 )
  {
    v30 = v34;
    MonitorType = MonitorGetMonitorType(v34, v40);
    if ( MonitorType < 0 )
    {
      v32 = v39;
      WdLogSingleEntry2(2LL, v39, (__int64)a1);
      WdLogGlobalForLineNumber = 3068;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Fail to find MonitorType on VidPn Target 0x%I64x adapter 0x%I64x",
        v32,
        (__int64)a1,
        0LL,
        0LL,
        0LL);
    }
    if ( (int)MonitorReleaseMonitorHandle(a1, v30, v31) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3078;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(_Status)", 3078LL, 0LL, 0LL, 0LL, 0LL);
    }
    return (unsigned int)MonitorType;
  }
  return result;
}
