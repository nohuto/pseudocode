/*
 * XREFs of ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180020FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessScmEvents@CServiceModule@@QEAAJXZ @ 0x18000E8C0 (-ProcessScmEvents@CServiceModule@@QEAAJXZ.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18000FFC0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?SafeCloseKey@@YAXPEAPEAUHKEY__@@@Z @ 0x180010890 (-SafeCloseKey@@YAXPEAPEAUHKEY__@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800149B8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 *     ??$swap@UtagDESKTOP_SWITCH_REPORT@@V?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@$0A@@std@@YAXAEAV?$queue@UtagDESKTOP_SWITCH_REPORT@@V?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@@0@0@Z @ 0x18001A42C (--$swap@UtagDESKTOP_SWITCH_REPORT@@V-$deque@UtagDESKTOP_SWITCH_REPORT@@V-$allocator@UtagDESKTOP_.c)
 *     ??0?$queue@UtagDESKTOP_SWITCH_REPORT@@V?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@@std@@QEAA@XZ @ 0x18001A90C (--0-$queue@UtagDESKTOP_SWITCH_REPORT@@V-$deque@UtagDESKTOP_SWITCH_REPORT@@V-$allocator@UtagDESKT.c)
 *     ??1?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@QEAA@XZ @ 0x18001B27C (--1-$deque@UtagDESKTOP_SWITCH_REPORT@@V-$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@QEAA@X.c)
 *     ??R?$default_delete@VControllerDetector@@@std@@QEBAXPEAVControllerDetector@@@Z @ 0x18001BA0C (--R-$default_delete@VControllerDetector@@@std@@QEBAXPEAVControllerDetector@@@Z.c)
 *     ?StartControllerWatcher@CServiceModule@@QEAA_NXZ @ 0x18002568C (-StartControllerWatcher@CServiceModule@@QEAA_NXZ.c)
 *     ?StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ @ 0x180025F80 (-StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002851C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z @ 0x1800285C8 (-_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z.c)
 *     ?_OnSecureTeardownTimerFired@CServiceModule@@IEAAXXZ @ 0x180028880 (-_OnSecureTeardownTimerFired@CServiceModule@@IEAAXXZ.c)
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z @ 0x180028B30 (-_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z.c)
 *     ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z @ 0x1800295F0 (-_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z.c)
 *     ?_ShutdownCoreMessagingThread@CServiceModule@@IEAAJXZ @ 0x18002A234 (-_ShutdownCoreMessagingThread@CServiceModule@@IEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x18002AFDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@detail_ea_18002AFDC.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@details@wil@@QEAA_NXZ @ 0x18002B034 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@details@wil@@QE.c)
 *     WPP_SF_s @ 0x18002FB14 (WPP_SF_s.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180038010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CServiceModule::MonitorThreadProc(void *a1)
{
  int v1; // eax
  unsigned int v2; // r8d
  DWORD v3; // ebx
  DWORD v4; // eax
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rdi
  __int64 v16; // rcx
  ControllerDetector *v17; // rdx
  int v18; // eax
  unsigned int v19; // r8d
  BOOL bAlertable; // [rsp+28h] [rbp-89h]
  BOOL bAlertablea; // [rsp+28h] [rbp-89h]
  __int128 v23; // [rsp+38h] [rbp-79h]
  __int64 v24; // [rsp+48h] [rbp-69h]
  int v25; // [rsp+50h] [rbp-61h]
  _QWORD v26[3]; // [rsp+58h] [rbp-59h] BYREF
  __int64 v27; // [rsp+70h] [rbp-41h]
  __int64 v28; // [rsp+78h] [rbp-39h]
  RTL_SRWLOCK *v29; // [rsp+80h] [rbp-31h] BYREF
  __int128 v30; // [rsp+88h] [rbp-29h] BYREF
  __int128 v31; // [rsp+98h] [rbp-19h]
  __int128 v32; // [rsp+A8h] [rbp-9h]
  HANDLE Handles[2]; // [rsp+B8h] [rbp+7h] BYREF
  __int128 v34; // [rsp+C8h] [rbp+17h]
  __int128 v35; // [rsp+D8h] [rbp+27h]
  __int64 v36; // [rsp+E8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      147LL,
      &WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::MonitorThreadProc");
  SetEvent(hEvent);
  (*(void (__fastcall **)(__int64 *))(_Module + 96))(&_Module);
  CServiceModule::StartTabletPCRegistryWatcher((CServiceModule *)&_Module);
  CServiceModule::StartControllerWatcher((CServiceModule *)&_Module);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    v1 = (*(__int64 (__fastcall **)(__int64 *))(_Module + 128))(&_Module);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, (void *)0xC6F, v2, (const char *)(unsigned int)v1, bAlertable);
  }
  *(_OWORD *)Handles = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0;
  if ( qword_18004A128 )
    Handles[0] = (HANDLE)qword_18004A128;
  v3 = qword_18004A128 != 0;
  if ( qword_18004A130 )
  {
    Handles[qword_18004A128 != 0] = (HANDLE)qword_18004A130;
    *((_DWORD *)&v23 + v3++) = 1;
  }
  if ( qword_18004A148 )
  {
    Handles[v3] = (HANDLE)qword_18004A148;
    *((_DWORD *)&v23 + v3++) = 2;
  }
  if ( qword_18004A110 )
  {
    Handles[v3] = (HANDLE)qword_18004A110;
    *((_DWORD *)&v23 + v3++) = 3;
  }
  if ( qword_18004A140 )
  {
    Handles[v3] = qword_18004A140;
    *((_DWORD *)&v23 + v3++) = 4;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl)
    && qword_18004A348 )
  {
    Handles[v3] = qword_18004A348;
    *((_DWORD *)&v23 + v3++) = 5;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcLockDelay>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TabsvcLockDelay>::GetImpl'::`2'::impl)
    && (unsigned __int64)(qword_18004A350 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    Handles[v3] = (HANDLE)qword_18004A350;
    *((_DWORD *)&v23 + v3++) = 6;
  }
  while ( 1 )
  {
    v4 = WaitForMultipleObjectsEx(v3, Handles, 0, 0xFFFFFFFF, 1);
    if ( v4 == -1 )
      break;
    if ( v4 < 7 )
    {
      v5 = *((_DWORD *)&v23 + v4);
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( !v6 )
          goto LABEL_59;
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            v9 = v8 - 1;
            if ( !v9 )
            {
              ResetEvent(qword_18004A140);
              goto LABEL_47;
            }
            v10 = v9 - 1;
            if ( v10 )
            {
              if ( v10 == 1 )
              {
                if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcLockDelay>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TabsvcLockDelay>::GetImpl'::`2'::impl) )
                  CServiceModule::_OnSecureTeardownTimerFired((CServiceModule *)&_Module);
              }
            }
            else if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
            {
              ResetEvent(qword_18004A348);
              std::queue<tagDESKTOP_SWITCH_REPORT>::queue<tagDESKTOP_SWITCH_REPORT,std::deque<tagDESKTOP_SWITCH_REPORT>>(v26);
              AcquireSRWLockExclusive(&stru_18004A358);
              v29 = &stru_18004A358;
              std::swap<tagDESKTOP_SWITCH_REPORT,std::deque<tagDESKTOP_SWITCH_REPORT>,0>(v26, qword_18004A360);
              wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v29);
              v11 = v28;
              v12 = v27;
              while ( v11 )
              {
                CServiceModule::_OnDesktopSwitchReport(
                  (CServiceModule *)&_Module,
                  *(const struct tagDESKTOP_SWITCH_REPORT **)(v26[1] + 8 * (v12 & (v26[2] - 1LL))));
                v13 = v28;
                v11 = --v28;
                if ( v13 == 1 )
                  v12 = 0LL;
                else
                  v12 = v27 + 1;
                v27 = v12;
              }
              std::deque<tagDESKTOP_SWITCH_REPORT>::~deque<tagDESKTOP_SWITCH_REPORT>((__int64)v26);
            }
          }
          else
          {
            if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
            {
              WPP_SF_s(
                *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                151LL,
                &WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
                "PENSERVICE_CServiceModule::MonitorThreadProc");
            }
            CServiceModule::StartTabletPCRegistryWatcher((CServiceModule *)&_Module);
LABEL_47:
            v30 = 0LL;
            v31 = 0LL;
            v32 = 0LL;
            LODWORD(v31) = 11;
            CServiceModule::_ProcessScmEvent((CServiceModule *)&_Module, (struct CServiceModule::ScmEvent *)&v30);
          }
        }
        else
        {
          v14 = SHIDWORD(qword_18004A1B8);
          if ( SHIDWORD(qword_18004A1B8) > 0 )
          {
            v15 = 0LL;
            do
              CServiceModule::_ProcessSessionEvents(
                (CServiceModule *)&_Module,
                *(struct CPenSession **)(qword_18004A1B0 + 8 * v15++));
            while ( v15 < v14 );
          }
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
          WPP_SF_s(
            *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
            150LL,
            &WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
            "PENSERVICE_CServiceModule::MonitorThreadProc");
        CServiceModule::ProcessScmEvents((_SLIST_HEADER *)&_Module);
      }
    }
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      148LL,
      &WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::MonitorThreadProc");
LABEL_59:
  SafeCloseKey(&qword_18004A108);
  SH<void *,SH_HANDLE>::Reset((void **)&qword_18004A110);
  v17 = (ControllerDetector *)qword_18004A320;
  qword_18004A320 = 0LL;
  if ( v17 )
    std::default_delete<ControllerDetector>::operator()(v16, v17);
  SH<void *,SH_HANDLE>::Reset(&qword_18004A140);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    v18 = CServiceModule::_ShutdownCoreMessagingThread((CServiceModule *)&_Module);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, (void *)0xD19, v19, (const char *)(unsigned int)v18, bAlertablea);
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      152LL,
      &WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::MonitorThreadProc");
  return 0LL;
}
