/*
 * XREFs of ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z @ 0x18002A918
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180012830 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x18002B62C (-_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 * Callees:
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z @ 0x1800108D0 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z.c)
 *     ?OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180011200 (-OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180013620 (-OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSessionLogoffCancelled@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x18002289C (-OnSessionLogoffCancelled@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180022CC0 (-OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x180022E2C (-OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x180022FEC (-OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x18002314C (-OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x1800269FC (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18002C214 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_N.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x18002C278 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@detail_ea_18002C278.c)
 *     ?insert@?$set@KU?$less@K@std@@V?$allocator@K@2@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@std@@_N@2@$$QEAK@Z @ 0x18002E428 (-insert@-$set@KU-$less@K@std@@V-$allocator@K@2@@std@@QEAA-AU-$pair@V-$_Tree_const_iterator@V-$_T.c)
 *     WPP_SF_s @ 0x1800314E8 (WPP_SF_s.c)
 *     ?SetShuttingDown@CPenSession@@QEAAX_N@Z @ 0x180035948 (-SetShuttingDown@CPenSession@@QEAAX_N@Z.c)
 *     memset_0 @ 0x180037BD2 (memset_0.c)
 *     __security_check_cookie @ 0x180037C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CServiceModule::_ProcessSessionEvents(CServiceModule *this, struct CPenSession *a2)
{
  __int64 v4; // rbx
  int i; // esi
  void *v6; // rax
  DWORD v7; // eax
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  bool v12; // r8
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
                    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                      goto LABEL_31;
                    v6 = (void *)*((_QWORD *)a2 + 11);
                  }
                  else if ( i )
                  {
                    switch ( i )
                    {
                      case 1:
                        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                          goto LABEL_31;
                        v6 = (void *)*((_QWORD *)a2 + 12);
                        break;
                      case 2:
                        v6 = (void *)*((_QWORD *)a2 + 8);
                        break;
                      case 3:
                        v6 = (void *)*((_QWORD *)a2 + 9);
                        break;
                      default:
                        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                          goto LABEL_31;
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
                    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                      goto LABEL_31;
                    v6 = (void *)*((_QWORD *)a2 + 15);
                    goto LABEL_30;
                  case 9:
                    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                      goto LABEL_31;
                    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl);
                    v6 = (void *)*((_QWORD *)a2 + 16);
                    goto LABEL_30;
                }
                if ( i == 10
                  && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                {
                  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl);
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
                return;
              v7 = WaitForMultipleObjectsEx(v4, Handles, 0, 0, 0);
              if ( v7 >= (unsigned int)v4 )
                return;
              v8 = *((_DWORD *)&Handles[12] + v7);
              if ( v8 <= 5 )
              {
                if ( v8 == 5 )
                {
                  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                  {
                    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                      && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
                    {
                      WPP_SF_s(
                        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                        157LL,
                        &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
                        "PENSERVICE_CServiceModule::_ProcessSessionEvents");
                    }
                    CServiceModule::OnSecureDesktopSwitch(this, a2);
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
                          if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                          {
                            if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                              && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
                            {
                              WPP_SF_s(
                                *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                                156LL,
                                &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
                                "PENSERVICE_CServiceModule::_ProcessSessionEvents");
                            }
                            CServiceModule::OnUserDesktopSwitch(this, a2);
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
                          155LL,
                          &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
                          "PENSERVICE_CServiceModule::_ProcessSessionEvents");
                      }
                      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                      {
                        CServiceModule::OnSystemTabtipRequest(this, a2);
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
                          154LL,
                          &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
                          "PENSERVICE_CServiceModule::_ProcessSessionEvents");
                      }
                      v12 = 0;
                    }
                    CServiceModule::OnSystemTextInputProcessRequest(this, a2, v12);
                    continue;
                  }
                  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                    continue;
                  v13 = 1;
                }
                else
                {
                  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                    && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
                  {
                    WPP_SF_s(
                      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                      153LL,
                      &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
                      "PENSERVICE_CServiceModule::_ProcessSessionEvents");
                  }
                  v13 = 0;
                }
                CServiceModule::OnTabtipRequest(this, a2, v13);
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
                CServiceModule::StartEnabledPenProcesses(this);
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
                (*(void (__fastcall **)(CServiceModule *))(*(_QWORD *)this + 64LL))(this);
              CServiceModule::ShutdownDisabledPenProcesses(this);
            }
            continue;
          }
          break;
        }
        v16 = v15 - 1;
        if ( !v16 )
        {
          if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
          {
            if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
            {
              WPP_SF_s(
                *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                158LL,
                &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
                "PENSERVICE_CServiceModule::_ProcessSessionEvents");
            }
            CServiceModule::OnCtfmonRequest(this, a2);
          }
          continue;
        }
        break;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
        {
          if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
            WPP_SF_s(
              *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
              159LL,
              &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
              "PENSERVICE_CServiceModule::_ProcessSessionEvents");
          CPenSession::SetShuttingDown(a2, 1);
          v19 = *((_DWORD *)a2 + 3);
          std::set<unsigned long>::insert((char *)this + 816, v20, &v19);
        }
        continue;
      }
      break;
    }
    if ( v17 == 1 )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
      {
        if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
          WPP_SF_s(
            *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
            160LL,
            &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
            "PENSERVICE_CServiceModule::_ProcessSessionEvents");
        CServiceModule::OnSessionLogoffCancelled(this, a2);
      }
      continue;
    }
    break;
  }
}
