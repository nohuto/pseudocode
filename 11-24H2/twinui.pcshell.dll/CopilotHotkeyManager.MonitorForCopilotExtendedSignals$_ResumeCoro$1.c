/*
 * XREFs of CopilotHotkeyManager::MonitorForCopilotExtendedSignals$_ResumeCoro$1
 * Callers:
 *     CopilotHotkeyManager::MonitorForCopilotExtendedSignals$_InitCoro$2
 * Callees:
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0GL@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0GL@$$CBG@Z
 *     ??$CopilotHotkeyInvoked@AEAW4IMMERSIVE_HOT_KEY_ID@@AEAPEBGIIAEAU_GUID@@@CopilotHotkeyManagerTelemetry@@SAXAEAW4IMMERSIVE_HOT_KEY_ID@@AEAPEBG$$QEAI2AEAU_GUID@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID57832725@@@details@wil@@QEAA_NXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?Log_GetLastErrorMsg@in1diag3@details@wil@@YAKPEAXIPEBD1ZZ
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?RestoreForeground@CopilotHotkeyManager@@AEAAXXZ
 *     ?TakeFocusAndHandleInputStream@CopilotHotkeyManager@@AEAAXXZ
 *     ?TryInvokeCopilotOrCustomAppFromHardwareKeyAsync@CopilotHotkeyManager@@QEAA?AUfire_and_forget@winrt@@W4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?UpdateTargetAppDetailsCacheIfNecessary@CopilotHotkeyManager@@AEAAXXZ
 *     _Smtx_lock_exclusive
 *     _Smtx_unlock_exclusive
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall CopilotHotkeyManager::MonitorForCopilotExtendedSignals__ResumeCoro_1(char *a1)
{
  __int64 v2; // rsi
  volatile signed __int32 **v3; // rax
  __int64 v4; // r8
  _Smtx_t *v5; // rbx
  __int128 *v6; // rax
  _QWORD *v7; // rsi
  __int128 *v8; // rax
  _QWORD *v9; // rsi
  const WCHAR *v10; // rcx
  const char *v11; // [rsp+20h] [rbp-58h]
  const char *v12; // [rsp+28h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  switch ( *((_WORD *)a1 + 4) )
  {
    case 0xFFFF:
    case 3:
      goto LABEL_22;
    case 2:
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID57832725>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID57832725>::GetImpl'::`2'::impl) )
      {
        CoCreateGuid((GUID *)(*(_QWORD *)(a1 + 113) + 180LL));
      }
      v2 = *(_QWORD *)(a1 + 113);
      CopilotHotkeyManager::RestoreForeground((CopilotHotkeyManager *)v2);
      CopilotHotkeyManager::UpdateTargetAppDetailsCacheIfNecessary((CopilotHotkeyManager *)v2);
      v3 = tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
             (volatile signed __int32 **)(v2 + 568),
             (volatile signed __int32 **)a1 + 2);
      std::wstring::operator=((char *)*v3 + 288, (char *)(v2 + 208), v4);
      tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>((volatile signed __int32 **)a1 + 2);
      if ( *(_QWORD *)(v2 + 224) && (*(_QWORD *)(v2 + 328) || *(_QWORD *)(v2 + 368)) )
      {
        CopilotHotkeyManager::TakeFocusAndHandleInputStream((CopilotHotkeyManager *)v2);
        if ( IsWindow(*(HWND *)(v2 + 112)) )
        {
          v5 = (_Smtx_t *)(v2 + 168);
          *((_QWORD *)a1 + 6) = v2 + 168;
          Smtx_lock_exclusive((_Smtx_t *)(v2 + 168));
          if ( SetTimer(*(HWND *)(v2 + 112), 0xC8uLL, 0x12Cu, 0LL) )
          {
            *(_WORD *)(v2 + 178) = 0;
            *(_BYTE *)(v2 + 176) = 0;
          }
          else
          {
            *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                          (volatile signed __int32 **)(v2 + 568),
                          (volatile signed __int32 **)a1 + 7)
            + 276) = 1;
            tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>((volatile signed __int32 **)a1 + 7);
            wil::details::in1diag3::Log_GetLastErrorMsg(
              retaddr,
              (void *)0xC55,
              (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
              "Failed to set timer!",
              v11);
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID57832725>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID57832725>::GetImpl'::`2'::impl) )
            {
              v6 = (__int128 *)(v2 + 180);
              *((_DWORD *)a1 + 16) = 0;
              *((_DWORD *)a1 + 17) = 2;
              v7 = (_QWORD *)(v2 + 208);
              if ( v7[3] > 7uLL )
              {
                v7 = (_QWORD *)*v7;
              }
              *((_QWORD *)a1 + 9) = v7;
              CopilotHotkeyManagerTelemetry::CopilotHotkeyInvoked<enum IMMERSIVE_HOT_KEY_ID &,unsigned short const * &,unsigned int,unsigned int,_GUID &>(
                (int *)(a1 + 121),
                (const WCHAR **)a1 + 9,
                (int *)a1 + 17,
                (int *)a1 + 16,
                v6);
            }
          }
          Smtx_unlock_exclusive(v5);
        }
        else
        {
          *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                        (volatile signed __int32 **)(v2 + 568),
                        (volatile signed __int32 **)a1 + 10)
          + 275) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>((volatile signed __int32 **)a1 + 10);
          wil::details::in1diag3::Log_HrMsg(
            retaddr,
            3178LL,
            (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
            (const char *)0x80070006LL,
            (unsigned __int64)"Faild to create invisible window!",
            v12);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID57832725>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID57832725>::GetImpl'::`2'::impl) )
          {
            v8 = (__int128 *)(v2 + 180);
            *((_DWORD *)a1 + 22) = 0;
            *((_DWORD *)a1 + 23) = 2;
            v9 = (_QWORD *)(v2 + 208);
            if ( v9[3] > 7uLL )
            {
              v9 = (_QWORD *)*v9;
            }
            *((_QWORD *)a1 + 12) = v9;
            CopilotHotkeyManagerTelemetry::CopilotHotkeyInvoked<enum IMMERSIVE_HOT_KEY_ID &,unsigned short const * &,unsigned int,unsigned int,_GUID &>(
              (int *)(a1 + 121),
              (const WCHAR **)a1 + 12,
              (int *)a1 + 23,
              (int *)a1 + 22,
              v8);
          }
        }
      }
      else
      {
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                      (volatile signed __int32 **)(v2 + 568),
                      (volatile signed __int32 **)a1 + 3)
        + 274) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>((volatile signed __int32 **)a1 + 3);
        CopilotHotkeyManagerTelemetry::CopilotHotkey_Output_Debug_String<unsigned short const (&)[107]>(v10);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID57832725>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID57832725>::GetImpl'::`2'::impl) )
        {
          CoCreateGuid((GUID *)(v2 + 180));
          *(_DWORD *)(v2 + 668) = 1;
        }
        CopilotHotkeyManager::TryInvokeCopilotOrCustomAppFromHardwareKeyAsync(v2, a1 + 32, *(_DWORD *)(a1 + 121));
        tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((IUnknown *)(v2 + 568));
        wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)(v2 + 568));
        *((_QWORD *)a1 + 5) = 0LL;
        wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>,wil::err_returncode_policy>::operator=(
          (volatile signed __int32 **)(v2 + 568),
          (volatile signed __int32 **)a1 + 5);
        wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>,wil::err_returncode_policy>((volatile signed __int32 **)a1 + 5);
      }
LABEL_22:
      if ( *((_WORD *)a1 + 5) )
      {
        operator delete(a1, (const struct std::nothrow_t *)0x90);
      }
      break;
    default:
      __debugbreak();
      break;
  }
}
