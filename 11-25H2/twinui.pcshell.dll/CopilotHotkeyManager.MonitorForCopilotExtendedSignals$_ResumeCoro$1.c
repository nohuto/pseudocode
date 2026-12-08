/*
 * XREFs of CopilotHotkeyManager::MonitorForCopilotExtendedSignals$_ResumeCoro$1
 * Callers:
 *     CopilotHotkeyManager::MonitorForCopilotExtendedSignals$_InitCoro$2
 * Callees:
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0GL@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0GL@$$CBG@Z
 *     ??$CopilotHotkeyInvoked@AEBW4IMMERSIVE_HOT_KEY_ID@@AEBQEBGIIAEAU_GUID@@@CopilotHotkeyManagerTelemetry@@SAXAEBW4IMMERSIVE_HOT_KEY_ID@@AEBQEBG$$QEAI2AEAU_GUID@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID63706612@@@details@wil@@QEAA_NXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?CompleteExtendedSignalTest@CopilotHotkeyManager@@AEAAXXZ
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
void __fastcall CopilotHotkeyManager::MonitorForCopilotExtendedSignals__ResumeCoro_1(__int64 a1)
{
  __int64 v2; // rsi
  _QWORD *v3; // r12
  char *v4; // rcx
  __int64 v5; // r8
  const WCHAR *v6; // rcx
  const char *v7; // [rsp+20h] [rbp-58h]
  const char *v8; // [rsp+28h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 3:
      goto LABEL_18;
    case 2:
      v2 = *(_QWORD *)(a1 + 113);
      CoCreateGuid((GUID *)(v2 + 180));
      CopilotHotkeyManager::RestoreForeground((CopilotHotkeyManager *)v2);
      CopilotHotkeyManager::UpdateTargetAppDetailsCacheIfNecessary((CopilotHotkeyManager *)v2);
      v3 = (_QWORD *)(v2 + 208);
      v4 = (char *)(*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                       (volatile signed __int32 **)(v2 + 568),
                       (volatile signed __int32 **)(a1 + 16))
                  + 72);
      std::wstring::operator=(v4, (char *)(v2 + 208), v5);
      tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>((volatile signed __int32 **)(a1 + 16));
      if ( *(_QWORD *)(v2 + 224) && (*(_QWORD *)(v2 + 328) || *(_QWORD *)(v2 + 368)) )
      {
        CopilotHotkeyManager::TakeFocusAndHandleInputStream((CopilotHotkeyManager *)v2);
        if ( IsWindow(*(HWND *)(v2 + 112)) )
        {
          *(_QWORD *)(a1 + 48) = v2 + 168;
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
                          (volatile signed __int32 **)(a1 + 56))
            + 276) = 1;
            tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>((volatile signed __int32 **)(a1 + 56));
            wil::details::in1diag3::Log_GetLastErrorMsg(
              retaddr,
              (void *)0xBED,
              (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
              "Failed to set timer!",
              v7);
            *(_DWORD *)(a1 + 64) = 0;
            *(_DWORD *)(a1 + 68) = 2;
            if ( *(_QWORD *)(v2 + 232) > 7uLL )
            {
              v3 = (_QWORD *)*v3;
            }
            *(_QWORD *)(a1 + 72) = v3;
            CopilotHotkeyManagerTelemetry::CopilotHotkeyInvoked<enum IMMERSIVE_HOT_KEY_ID const &,unsigned short const * const &,unsigned int,unsigned int,_GUID &>(
              (int *)(a1 + 121),
              (const WCHAR **)(a1 + 72),
              (struct IUnknown *)(a1 + 68),
              (int *)(a1 + 64),
              (__int128 *)(v2 + 180));
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID63706612>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID63706612>::GetImpl'::`2'::impl) )
            {
              CopilotHotkeyManager::CompleteExtendedSignalTest((CopilotHotkeyManager *)v2);
            }
          }
          Smtx_unlock_exclusive((_Smtx_t *)(v2 + 168));
        }
        else
        {
          *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                        (volatile signed __int32 **)(v2 + 568),
                        (volatile signed __int32 **)(a1 + 80))
          + 275) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>((volatile signed __int32 **)(a1 + 80));
          wil::details::in1diag3::Log_HrMsg(
            retaddr,
            3079LL,
            (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
            (const char *)0x80070006LL,
            (unsigned __int64)"Faild to create invisible window!",
            v8);
          *(_DWORD *)(a1 + 88) = 0;
          *(_DWORD *)(a1 + 92) = 2;
          if ( *(_QWORD *)(v2 + 232) > 7uLL )
          {
            v3 = (_QWORD *)*v3;
          }
          *(_QWORD *)(a1 + 96) = v3;
          CopilotHotkeyManagerTelemetry::CopilotHotkeyInvoked<enum IMMERSIVE_HOT_KEY_ID const &,unsigned short const * const &,unsigned int,unsigned int,_GUID &>(
            (int *)(a1 + 121),
            (const WCHAR **)(a1 + 96),
            (struct IUnknown *)(a1 + 92),
            (int *)(a1 + 88),
            (__int128 *)(v2 + 180));
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID63706612>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID63706612>::GetImpl'::`2'::impl) )
          {
            CopilotHotkeyManager::CompleteExtendedSignalTest((CopilotHotkeyManager *)v2);
          }
        }
      }
      else
      {
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                      (volatile signed __int32 **)(v2 + 568),
                      (volatile signed __int32 **)(a1 + 24))
        + 274) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>((volatile signed __int32 **)(a1 + 24));
        CopilotHotkeyManagerTelemetry::CopilotHotkey_Output_Debug_String<unsigned short const (&)[107]>(v6);
        CoCreateGuid((GUID *)(v2 + 180));
        *(_DWORD *)(v2 + 668) = 1;
        CopilotHotkeyManager::TryInvokeCopilotOrCustomAppFromHardwareKeyAsync(
          v2,
          (_BYTE *)(a1 + 32),
          *(_DWORD *)(a1 + 121));
        tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((IUnknown *)(v2 + 568));
        wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)(v2 + 568));
        *(_QWORD *)(a1 + 40) = 0LL;
        wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>,wil::err_returncode_policy>::operator=(
          (volatile signed __int32 **)(v2 + 568),
          (volatile signed __int32 **)(a1 + 40));
        wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>,wil::err_returncode_policy>((volatile signed __int32 **)(a1 + 40));
      }
LABEL_18:
      if ( *(_WORD *)(a1 + 10) )
      {
        operator delete((void *)a1, (const struct std::nothrow_t *)0x90);
      }
      break;
    default:
      __debugbreak();
      break;
  }
}
