/*
 * XREFs of ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ
 *     ?insert@?$set@KU?$less@K@std@@V?$allocator@K@2@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@std@@_N@2@$$QEAK@Z
 *     ?OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSessionLogoffCancelled@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?SetShuttingDown@CPenSession@@QEAAX_N@Z
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     WPP_SF_s
 */

void __fastcall CServiceModule::_ProcessSessionEvents(__int64 **this, struct CPenSession *a2)
{
  __int64 v4; // rbx
  int i; // esi
  void *v6; // rax
  DWORD v7; // eax
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  char v12; // r8
  char v13; // r8
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  bool v18; // zf
  int v19; // [rsp+30h] [rbp-89h] BYREF
  char v20[24]; // [rsp+38h] [rbp-81h] BYREF
  HANDLE Handles[18]; // [rsp+50h] [rbp-69h] BYREF

  while ( 2 )
  {
    while ( 2 )
    {
      while ( 2 )
      {
        while ( 2 )
        {
          while ( 2 )
          {
            while ( 2 )
            {
              memset_0(Handles, 0, 0x58uLL);
              v4 = 0LL;
              for ( i = 0; i < 11; ++i )
              {
                if ( (unsigned int)i <= 5 )
                {
                  if ( i == 5 )
                  {
                    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                    {
                      goto LABEL_31;
                    }
                    v6 = (void *)*((_QWORD *)a2 + 11);
                  }
                  else if ( i )
                  {
                    switch ( i )
                    {
                      case 1:
                        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                        {
                          goto LABEL_31;
                        }
                        v6 = (void *)*((_QWORD *)a2 + 12);
                        break;
                      case 2:
                        v6 = (void *)*((_QWORD *)a2 + 8);
                        break;
                      case 3:
                        v6 = (void *)*((_QWORD *)a2 + 9);
                        break;
                      default:
                        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                        {
                          goto LABEL_31;
                        }
                        v6 = (void *)*((_QWORD *)a2 + 10);
                        break;
                    }
                  }
                  else
                  {
                    v6 = (void *)*((_QWORD *)a2 + 6);
                  }
                  goto LABEL_30;
                }
                switch ( i )
                {
                  case 6:
                    v6 = (void *)*((_QWORD *)a2 + 13);
                    goto LABEL_30;
                  case 7:
                    v6 = (void *)*((_QWORD *)a2 + 14);
                    goto LABEL_30;
                  case 8:
                    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                    {
                      goto LABEL_31;
                    }
                    v6 = (void *)*((_QWORD *)a2 + 15);
                    goto LABEL_30;
                  case 9:
                    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                    {
                      goto LABEL_31;
                    }
                    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl);
                    v6 = (void *)*((_QWORD *)a2 + 16);
                    goto LABEL_30;
                }
                if ( i == 10
                  && wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                {
                  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl);
                  v6 = (void *)*((_QWORD *)a2 + 17);
LABEL_30:
                  Handles[v4] = v6;
                }
LABEL_31:
                if ( Handles[v4] )
                {
                  *((_DWORD *)&Handles[12] + v4) = i;
                  v4 = (unsigned int)(v4 + 1);
                }
              }
              if ( !(_DWORD)v4 )
              {
                return;
              }
              v7 = WaitForMultipleObjectsEx(v4, Handles, 0, 0, 0);
              if ( v7 >= (unsigned int)v4 )
              {
                return;
              }
              v8 = *((_DWORD *)&Handles[12] + v7);
              if ( v8 <= 5 )
              {
                if ( v8 == 5 )
                {
                  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                  {
                    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                      && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
                    {
                      WPP_SF_s(
                        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                        0x9Du,
                        (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
                        "PENSERVICE_CServiceModule::_ProcessSessionEvents");
                    }
                    CServiceModule::OnSecureDesktopSwitch((CServiceModule *)this, a2);
                  }
                  continue;
                }
                if ( v8 )
                {
                  v9 = v8 - 1;
                  if ( v9 )
                  {
                    v10 = v9 - 1;
                    if ( v10 )
                    {
                      v11 = v10 - 1;
                      if ( v11 )
                      {
                        if ( v11 == 1 )
                        {
                          if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                          {
                            if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                              && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
                            {
                              WPP_SF_s(
                                *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                                0x9Cu,
                                (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
                                "PENSERVICE_CServiceModule::_ProcessSessionEvents");
                            }
                            CServiceModule::OnUserDesktopSwitch((CServiceModule *)this, a2);
                          }
                          continue;
                        }
                        return;
                      }
                      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                        && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
                      {
                        WPP_SF_s(
                          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                          0x9Bu,
                          (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
                          "PENSERVICE_CServiceModule::_ProcessSessionEvents");
                      }
                      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                      {
                        CServiceModule::OnSystemTabtipRequest((CServiceModule *)this, a2);
                        continue;
                      }
                      v12 = 1;
                    }
                    else
                    {
                      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                        && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
                      {
                        WPP_SF_s(
                          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                          0x9Au,
                          (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
                          "PENSERVICE_CServiceModule::_ProcessSessionEvents");
                      }
                      v12 = 0;
                    }
                    CServiceModule::OnSystemTextInputProcessRequest((CServiceModule *)this, a2, v12);
                    continue;
                  }
                  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                  {
                    continue;
                  }
                  v13 = 1;
                }
                else
                {
                  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                    && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
                  {
                    WPP_SF_s(
                      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                      0x99u,
                      (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
                      "PENSERVICE_CServiceModule::_ProcessSessionEvents");
                  }
                  v13 = 0;
                }
                CServiceModule::OnTabtipRequest((CServiceModule *)this, a2, v13);
                continue;
              }
              break;
            }
            v14 = v8 - 6;
            if ( !v14 )
            {
              if ( !*((_BYTE *)a2 + 19) )
              {
                *((_BYTE *)a2 + 19) = 1;
                ++*((_DWORD *)this + 25);
                CServiceModule::StartEnabledPenProcesses((CServiceModule *)this);
              }
              continue;
            }
            break;
          }
          v15 = v14 - 1;
          if ( !v15 )
          {
            if ( *((_BYTE *)a2 + 19) )
            {
              *((_BYTE *)a2 + 19) = 0;
              v18 = (*((_DWORD *)this + 25))-- == 1;
              if ( v18 && *((_BYTE *)this + 80) )
              {
                ((void (__fastcall *)(__int64 **))(*this)[8])(this);
              }
              CServiceModule::ShutdownDisabledPenProcesses((CServiceModule *)this);
            }
            continue;
          }
          break;
        }
        v16 = v15 - 1;
        if ( !v16 )
        {
          if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
          {
            if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
            {
              WPP_SF_s(
                *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                0x9Eu,
                (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
                "PENSERVICE_CServiceModule::_ProcessSessionEvents");
            }
            CServiceModule::OnCtfmonRequest((CServiceModule *)this, a2);
          }
          continue;
        }
        break;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
        {
          if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
          {
            WPP_SF_s(
              *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
              0x9Fu,
              (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
              "PENSERVICE_CServiceModule::_ProcessSessionEvents");
          }
          CPenSession::SetShuttingDown(a2, 1u);
          v19 = *((_DWORD *)a2 + 3);
          std::set<unsigned long>::insert(this + 102, (__int64)v20, &v19);
        }
        continue;
      }
      break;
    }
    if ( v17 == 1 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
      {
        if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
        {
          WPP_SF_s(
            *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
            0xA0u,
            (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
            "PENSERVICE_CServiceModule::_ProcessSessionEvents");
        }
        CServiceModule::OnSessionLogoffCancelled((CServiceModule *)this, a2);
      }
      continue;
    }
    break;
  }
}
