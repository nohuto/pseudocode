/*
 * XREFs of ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 * Callees:
 *     ??$_Emplace@AEBK@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@KPEAX@std@@_N@1@AEBK@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ
 *     ?erase@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA_KAEBK@Z
 *     ?OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     WPP_SF_s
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
  char v12; // r8
  char v13; // r8
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  bool v18; // zf
  unsigned int v19; // [rsp+30h] [rbp-89h] BYREF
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
              while ( !a2 )
              {
                ;
              }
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
                      goto LABEL_32;
                    }
                    v6 = (void *)*((_QWORD *)a2 + 10);
                  }
                  else if ( i )
                  {
                    switch ( i )
                    {
                      case 1:
                        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                        {
                          goto LABEL_32;
                        }
                        v6 = (void *)*((_QWORD *)a2 + 11);
                        break;
                      case 2:
                        v6 = (void *)*((_QWORD *)a2 + 7);
                        break;
                      case 3:
                        v6 = (void *)*((_QWORD *)a2 + 8);
                        break;
                      default:
                        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                        {
                          goto LABEL_32;
                        }
                        v6 = (void *)*((_QWORD *)a2 + 9);
                        break;
                    }
                  }
                  else
                  {
                    v6 = (void *)*((_QWORD *)a2 + 5);
                  }
                  goto LABEL_31;
                }
                switch ( i )
                {
                  case 6:
                    v6 = (void *)*((_QWORD *)a2 + 12);
                    goto LABEL_31;
                  case 7:
                    v6 = (void *)*((_QWORD *)a2 + 13);
                    goto LABEL_31;
                  case 8:
                    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                    {
                      goto LABEL_32;
                    }
                    v6 = (void *)*((_QWORD *)a2 + 14);
                    goto LABEL_31;
                  case 9:
                    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                    {
                      goto LABEL_32;
                    }
                    v6 = (void *)*((_QWORD *)a2 + 15);
                    goto LABEL_31;
                }
                if ( i == 10
                  && wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                {
                  v6 = (void *)*((_QWORD *)a2 + 16);
LABEL_31:
                  Handles[v4] = v6;
                }
LABEL_32:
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
                        (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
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
                          if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                          {
                            if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                              && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
                            {
                              WPP_SF_s(
                                *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                                0x9Cu,
                                (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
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
                          0x9Bu,
                          (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
                          "PENSERVICE_CServiceModule::_ProcessSessionEvents");
                      }
                      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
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
                          0x9Au,
                          (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
                          "PENSERVICE_CServiceModule::_ProcessSessionEvents");
                      }
                      v12 = 0;
                    }
                    CServiceModule::OnSystemTextInputProcessRequest(this, a2, v12);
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
                      (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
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
              if ( !*((_BYTE *)a2 + 17) )
              {
                *((_BYTE *)a2 + 17) = 1;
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
            if ( *((_BYTE *)a2 + 17) )
            {
              *((_BYTE *)a2 + 17) = 0;
              v18 = (*((_DWORD *)this + 25))-- == 1;
              if ( v18 && *((_BYTE *)this + 80) )
              {
                (*(void (__fastcall **)(CServiceModule *))(*(_QWORD *)this + 64LL))(this);
              }
              CServiceModule::ShutdownDisabledPenProcesses(this);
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
                (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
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
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
        {
          if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
          {
            WPP_SF_s(
              *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
              0x9Fu,
              (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
              "PENSERVICE_CServiceModule::_ProcessSessionEvents");
          }
          v19 = *((_DWORD *)a2 + 3);
          std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Emplace<unsigned long const &>(
            (__int64 *)this + 95,
            (__int64)v20,
            &v19);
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
            (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
            "PENSERVICE_CServiceModule::_ProcessSessionEvents");
        }
        v19 = *((_DWORD *)a2 + 3);
        std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::erase(
          (__int64 *)this + 95,
          &v19);
      }
      continue;
    }
    break;
  }
}
