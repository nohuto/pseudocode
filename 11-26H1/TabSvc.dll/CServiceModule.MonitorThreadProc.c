/*
 * XREFs of ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$swap@UtagDESKTOP_SWITCH_REPORT@@V?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@$0A@@std@@YAXAEAV?$queue@UtagDESKTOP_SWITCH_REPORT@@V?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@@0@0@Z
 *     ??0?$queue@UtagDESKTOP_SWITCH_REPORT@@V?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@@std@@QEAA@XZ
 *     ??1?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??R?$default_delete@VControllerDetector@@@std@@QEBAXPEAVControllerDetector@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z
 *     ?_OnSecureTeardownTimerFired@CServiceModule@@IEAAXXZ
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z
 *     ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z
 *     ?_ShutdownCoreMessagingThread@CServiceModule@@IEAAJXZ
 *     ?ProcessScmEvents@CServiceModule@@QEAAJXZ
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?SafeCloseKey@@YAXPEAPEAUHKEY__@@@Z
 *     ?StartControllerWatcher@CServiceModule@@QEAA_NXZ
 *     ?StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_s
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CServiceModule::MonitorThreadProc(void *a1)
{
  int v1; // eax
  __int64 v2; // r8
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
  __int64 v14; // r8
  __int64 v15; // rsi
  __int64 v16; // rdi
  __int64 v17; // rcx
  ControllerDetector *v18; // rdx
  int v19; // eax
  __int64 v20; // r8
  __int128 v22; // [rsp+38h] [rbp-79h]
  __int64 v23; // [rsp+48h] [rbp-69h]
  int v24; // [rsp+50h] [rbp-61h]
  void *v25[3]; // [rsp+58h] [rbp-59h] BYREF
  __int64 v26; // [rsp+70h] [rbp-41h]
  __int64 v27; // [rsp+78h] [rbp-39h]
  RTL_SRWLOCK *v28; // [rsp+80h] [rbp-31h] BYREF
  __int128 v29; // [rsp+88h] [rbp-29h] BYREF
  __int128 v30; // [rsp+98h] [rbp-19h]
  __int128 v31; // [rsp+A8h] [rbp-9h]
  HANDLE Handles[2]; // [rsp+B8h] [rbp+7h] BYREF
  __int128 v33; // [rsp+C8h] [rbp+17h]
  __int128 v34; // [rsp+D8h] [rbp+27h]
  __int64 v35; // [rsp+E8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x93u,
      (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::MonitorThreadProc");
  }
  SetEvent(hEvent);
  (*(void (__fastcall **)(void *))(_Module + 96LL))(&_Module);
  CServiceModule::StartTabletPCRegistryWatcher((CServiceModule *)&_Module);
  CServiceModule::StartControllerWatcher((CServiceModule *)&_Module);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    v1 = (*(__int64 (__fastcall **)(void *))(_Module + 128LL))(&_Module);
    if ( v1 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 3183LL, v2, (const char *)(unsigned int)v1);
    }
  }
  *(_OWORD *)Handles = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0;
  if ( qword_18004A128 )
  {
    Handles[0] = (HANDLE)qword_18004A128;
  }
  v3 = qword_18004A128 != 0;
  if ( qword_18004A130 )
  {
    Handles[qword_18004A128 != 0] = (HANDLE)qword_18004A130;
    *((_DWORD *)&v22 + v3++) = 1;
  }
  if ( qword_18004A148 )
  {
    Handles[v3] = (HANDLE)qword_18004A148;
    *((_DWORD *)&v22 + v3++) = 2;
  }
  if ( qword_18004A110 )
  {
    Handles[v3] = (HANDLE)qword_18004A110;
    *((_DWORD *)&v22 + v3++) = 3;
  }
  if ( qword_18004A140 )
  {
    Handles[v3] = qword_18004A140;
    *((_DWORD *)&v22 + v3++) = 4;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl)
    && qword_18004A348 )
  {
    Handles[v3] = qword_18004A348;
    *((_DWORD *)&v22 + v3++) = 5;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcLockDelay>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TabsvcLockDelay>::GetImpl'::`2'::impl)
    && (unsigned __int64)(qword_18004A350 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    Handles[v3] = (HANDLE)qword_18004A350;
    *((_DWORD *)&v22 + v3++) = 6;
  }
  while ( 1 )
  {
    v4 = WaitForMultipleObjectsEx(v3, Handles, 0, 0xFFFFFFFF, 1);
    if ( v4 == -1 )
    {
      break;
    }
    if ( v4 < 7 )
    {
      v5 = *((_DWORD *)&v22 + v4);
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( !v6 )
        {
          goto LABEL_59;
        }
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
                if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcLockDelay>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TabsvcLockDelay>::GetImpl'::`2'::impl) )
                {
                  CServiceModule::_OnSecureTeardownTimerFired((CServiceModule *)&_Module);
                }
              }
            }
            else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
            {
              ResetEvent(qword_18004A348);
              std::queue<tagDESKTOP_SWITCH_REPORT>::queue<tagDESKTOP_SWITCH_REPORT,std::deque<tagDESKTOP_SWITCH_REPORT>>(v25);
              AcquireSRWLockExclusive(&stru_18004A358);
              v28 = &stru_18004A358;
              std::swap<tagDESKTOP_SWITCH_REPORT,std::deque<tagDESKTOP_SWITCH_REPORT>,0>(v25, qword_18004A360);
              wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v28);
              v11 = v27;
              v12 = v26;
              while ( v11 )
              {
                CServiceModule::_OnDesktopSwitchReport(
                  (CServiceModule *)&_Module,
                  *((const struct tagDESKTOP_SWITCH_REPORT **)v25[1] + (v12 & ((__int64)v25[2] - 1))));
                v13 = v27;
                v11 = --v27;
                if ( v13 == 1 )
                {
                  v12 = 0LL;
                }
                else
                {
                  v12 = v26 + 1;
                }
                v26 = v12;
              }
              std::deque<tagDESKTOP_SWITCH_REPORT>::~deque<tagDESKTOP_SWITCH_REPORT>(v25);
            }
          }
          else
          {
            if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
            {
              WPP_SF_s(
                *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                0x97u,
                (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
                "PENSERVICE_CServiceModule::MonitorThreadProc");
            }
            CServiceModule::StartTabletPCRegistryWatcher((CServiceModule *)&_Module);
LABEL_47:
            v29 = 0LL;
            v30 = 0LL;
            v31 = 0LL;
            LODWORD(v30) = 11;
            CServiceModule::_ProcessScmEvent(
              (const struct _GUID *)&_Module,
              (struct CServiceModule::ScmEvent *)&v29,
              v14);
          }
        }
        else
        {
          v15 = SHIDWORD(qword_18004A1B8);
          if ( SHIDWORD(qword_18004A1B8) > 0 )
          {
            v16 = 0LL;
            do
            {
              CServiceModule::_ProcessSessionEvents(
                (CServiceModule *)&_Module,
                *(struct CPenSession **)(qword_18004A1B0 + 8 * v16++));
            }
            while ( v16 < v15 );
          }
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
        {
          WPP_SF_s(
            *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
            0x96u,
            (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
            "PENSERVICE_CServiceModule::MonitorThreadProc");
        }
        CServiceModule::ProcessScmEvents((_SLIST_HEADER *)&_Module);
      }
    }
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x94u,
      (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::MonitorThreadProc");
  }
LABEL_59:
  SafeCloseKey(&qword_18004A108);
  SH<void *,SH_HANDLE>::Reset((void **)&qword_18004A110);
  v18 = (ControllerDetector *)qword_18004A320;
  qword_18004A320 = 0LL;
  if ( v18 )
  {
    std::default_delete<ControllerDetector>::operator()(v17, v18);
  }
  SH<void *,SH_HANDLE>::Reset(&qword_18004A140);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    v19 = CServiceModule::_ShutdownCoreMessagingThread((CServiceModule *)&_Module);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 3353LL, v20, (const char *)(unsigned int)v19);
    }
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x98u,
      (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::MonitorThreadProc");
  }
  return 0LL;
}
