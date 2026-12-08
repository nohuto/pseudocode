/*
 * XREFs of ?_MonitorEventHandler@VIDPN_MGR@@SAJPEAXI0W4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?FindById@?$IndexedSet@VDMMVIDEOPRESENTTARGET@@@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?LogMonitorPlugUnplugEvent@DMMVIDEOPRESENTTARGET@@QEAAEKI@Z
 *     ?OnMonitorConnectionChanged@VIDPN_MGR@@QEAAJI_KW4MONITOR_EVENT@@@Z
 *     ?PowerOnOffVidPnTarget@VIDPN_MGR@@QEAAJIW4MONITOR_EVENT@@W4MONITOR_POWER_EVENT_PARAM@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?RequestAsyncMonitorEventCallout@ADAPTER_DISPLAY@@QEAAJIW4MONITOR_EVENT@@_KEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     _VIDPN_MGR::_MonitorEventHandler_::_2_::_AUTO_PERFTRACK::__AUTO_PERFTRACK
 *     DxgkInvalidateQdcCache
 */

__int64 __fastcall VIDPN_MGR::_MonitorEventHandler(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        signed int a4,
        __int64 a5,
        int a6,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a7,
        char a8)
{
  __int64 v8; // r12
  unsigned int v9; // esi
  int v10; // ebx
  __int64 v12; // rdi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // r15
  struct HDXGMONITOR__ *v18; // r8
  unsigned int v19; // edx
  _QWORD *v20; // rax
  _QWORD *v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rbx
  DMMVIDEOPRESENTTARGET *v24; // rax
  _QWORD *v25; // r14
  unsigned int *NextTarget; // r14
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v27; // r13
  int v28; // eax
  unsigned int v29; // eax
  signed int v31; // [rsp+40h] [rbp-20h] BYREF
  __int64 v32; // [rsp+48h] [rbp-18h]
  int v33; // [rsp+50h] [rbp-10h]
  unsigned int v34; // [rsp+54h] [rbp-Ch]
  char v35; // [rsp+58h] [rbp-8h]

  v8 = a5;
  v9 = 0;
  v10 = a6;
  v12 = a4;
  v31 = a4;
  v32 = a5;
  v35 = 1;
  v33 = a6;
  v34 = a2;
  if ( (unsigned int)a4 > 3 && (unsigned int)(a4 - 7) > 5 )
  {
    WdLogSingleEntry1(2LL, a4);
    WdLogGlobalForLineNumber = 6172;
LABEL_50:
    v9 = -1073741811;
    goto LABEL_81;
  }
  if ( a1 )
  {
    if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)a1) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 6191;
    }
    if ( !*(_QWORD *)(a1 + 3168) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 6192;
    }
    v16 = *(_QWORD *)(a1 + 3168);
    v17 = *(_QWORD *)(v16 + 104);
    if ( !v17 )
    {
      WdLogSingleEntry1(2LL, a1);
      WdLogGlobalForLineNumber = 6203;
      v9 = -1071774923;
      goto LABEL_81;
    }
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&a5, *(_QWORD *)(v16 + 104));
    if ( (int)v12 > 8 )
    {
      if ( (_DWORD)v12 == 9 )
      {
        if ( a2 == -1 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6417;
        }
        if ( !*(_DWORD *)(v17 + 536) )
        {
          ADAPTER_DISPLAY::RequestAsyncMonitorEventCallout(*(_QWORD *)(a1 + 3168), a2, 9, v8, 0, a7, 0);
        }
        goto LABEL_80;
      }
      if ( (_DWORD)v12 == 10 )
      {
        if ( a2 == -1 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6436;
        }
        v9 = VIDPN_MGR::OnMonitorConnectionChanged(v17, a2, v18, v12);
        ADAPTER_DISPLAY::RequestAsyncMonitorEventCallout(*(_QWORD *)(a1 + 3168), a2, v12, v8, 1, a7, 0);
LABEL_46:
        DxgkInvalidateQdcCache();
LABEL_80:
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(a5 + 40));
        goto LABEL_81;
      }
      if ( (_DWORD)v12 != 11 )
      {
        if ( (_DWORD)v12 == 12 )
        {
          if ( a2 == -1 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 6472;
          }
          v9 = VIDPN_MGR::OnMonitorConnectionChanged(v17, a2, v18, v12);
          ADAPTER_DISPLAY::RequestAsyncMonitorEventCallout(*(_QWORD *)(a1 + 3168), a2, v12, v8, 0, a7, 0);
          goto LABEL_80;
        }
LABEL_66:
        WdLogSingleEntry1(2LL, v12);
        WdLogGlobalForLineNumber = 6491;
        goto LABEL_49;
      }
      if ( a2 == -1 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 6461;
      }
      v29 = VIDPN_MGR::OnMonitorConnectionChanged(v17, a2, v18, v12);
    }
    else
    {
      if ( (_DWORD)v12 != 8 )
      {
        if ( !(_DWORD)v12 )
        {
          goto LABEL_19;
        }
        if ( (_DWORD)v12 == 1 )
        {
          v9 = VIDPN_MGR::OnMonitorConnectionChanged(v17, a2, v18, 1);
          if ( !*(_DWORD *)(v17 + 536) )
          {
            ADAPTER_DISPLAY::RequestAsyncMonitorEventCallout(*(_QWORD *)(a1 + 3168), a2, v12, v8, 1, a7, 0);
          }
          goto LABEL_80;
        }
        if ( (_DWORD)v12 != 2 )
        {
          if ( (_DWORD)v12 != 3 )
          {
            if ( (_DWORD)v12 == 7 )
            {
LABEL_19:
              v19 = a2;
              if ( a2 == -1 )
              {
                if ( (_DWORD)v12 )
                {
                  WdLogSingleEntry0(1LL, a2);
                  WdLogGlobalForLineNumber = 6229;
                }
                v20 = (_QWORD *)(*(_QWORD *)(v17 + 120) + 24LL);
                if ( (_QWORD *)*v20 == v20 || *v20 == 8LL || (v19 = *(_DWORD *)(*v20 - 8LL + 24), v19 == -1) )
                {
                  WdLogSingleEntry1(2LL, v17);
                  WdLogGlobalForLineNumber = 6237;
                  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(a5 + 40));
                  v9 = -1071774971;
                  goto LABEL_81;
                }
              }
              v9 = VIDPN_MGR::OnMonitorConnectionChanged(v17, v19, v18, v12);
              if ( !*(_DWORD *)(v17 + 536)
                && !(_DWORD)v12
                && !*(_BYTE *)(a1 + 3065)
                && (unsigned __int64)(v8 - 1) <= 4
                && (unsigned int)(v10 - 1) <= 2 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v17 + 120) + 72LL));
                v23 = *(_QWORD *)(v17 + 120);
                v24 = (DMMVIDEOPRESENTTARGET *)IndexedSet<DMMVIDEOPRESENTTARGET>::FindById(v23, a2);
                if ( v24
                  && DMMVIDEOPRESENTTARGET::LogMonitorPlugUnplugEvent(
                       v24,
                       *(_DWORD *)(v17 + 540),
                       *(_DWORD *)(v17 + 544)) )
                {
                  LODWORD(v12) = 6;
                  v8 = 0LL;
                }
                ADAPTER_DISPLAY::RequestAsyncMonitorEventCallout(*(_QWORD *)(a1 + 3168), a2, v12, v8, 1, a7, a8);
                v35 = 0;
                if ( v23 )
                {
                  ReferenceCounted::Release((ReferenceCounted *)(v23 + 64));
                }
              }
              goto LABEL_46;
            }
            goto LABEL_66;
          }
          if ( a2 == -1 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 6330;
          }
          if ( *(_DWORD *)(v17 + 536) )
          {
            goto LABEL_80;
          }
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v17 + 120) + 72LL));
          v21 = *(_QWORD **)(v17 + 120);
          v22 = IndexedSet<DMMVIDEOPRESENTTARGET>::FindById((__int64)v21, a2);
          if ( v22 && *(_QWORD *)(v22 + 112) )
          {
            ADAPTER_DISPLAY::RequestAsyncMonitorEventCallout(*(_QWORD *)(a1 + 3168), a2, v12, v8, 0, a7, 0);
          }
LABEL_32:
          if ( v21 )
          {
            ReferenceCounted::Release((ReferenceCounted *)(v21 + 8));
          }
          goto LABEL_80;
        }
      }
      if ( (unsigned int)v8 > 3 )
      {
        WdLogSingleEntry1(2LL, v8);
        WdLogGlobalForLineNumber = 6367;
LABEL_49:
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(a5 + 40));
        goto LABEL_50;
      }
      if ( *(int *)(*(_QWORD *)(*(_QWORD *)(a1 + 3168) + 16LL) + 3052LL) < 1105 && a2 == -1 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v17 + 120) + 72LL));
        v21 = *(_QWORD **)(v17 + 120);
        v25 = (_QWORD *)v21[3];
        if ( v25 != v21 + 3 )
        {
          NextTarget = (unsigned int *)(v25 - 1);
          if ( NextTarget )
          {
            v27 = a7;
            do
            {
              v28 = VIDPN_MGR::PowerOnOffVidPnTarget(v17, 0xFFFFFFFF, v12, v8, v27);
              v9 = v28;
              if ( v28 < 0 )
              {
                WdLogSingleEntry2(2LL, NextTarget[6], v28);
                WdLogGlobalForLineNumber = 6405;
              }
              NextTarget = (unsigned int *)DMMVIDEOPRESENTTARGETSET::GetNextTarget(
                                             (DMMVIDEOPRESENTTARGETSET *)v21,
                                             (const struct DMMVIDEOPRESENTTARGET *const)NextTarget);
            }
            while ( NextTarget );
          }
        }
        goto LABEL_32;
      }
      v29 = VIDPN_MGR::PowerOnOffVidPnTarget(v17, a2, v12, v8, a7);
    }
    v9 = v29;
    goto LABEL_80;
  }
  WdLogSingleEntry0(2LL, a2, a3);
  WdLogGlobalForLineNumber = 6185;
  v9 = -1071775742;
LABEL_81:
  VIDPN_MGR::_MonitorEventHandler_::_2_::_AUTO_PERFTRACK::__AUTO_PERFTRACK((__int64)&v31, v14, v15);
  return v9;
}
