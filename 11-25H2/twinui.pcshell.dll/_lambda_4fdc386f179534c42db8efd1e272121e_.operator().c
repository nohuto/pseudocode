/*
 * XREFs of ??R_lambda_4fdc386f179534c42db8efd1e272121e_@@QEBA@W4StorePromptResult@@_N@Z
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_4fdc386f179534c42db8efd1e272121e_@@XW4StorePromptResult@@_N@std@@EEAAX$$QEAW4StorePromptResult@@$$QEA_N@Z
 * Callees:
 *     ??$CopilotKeyDialogUserAction@AEAU_GUID@@IAEBW4IMMERSIVE_HOT_KEY_ID@@AEA_N@CopilotHotkeyManagerTelemetry@@SAXAEAU_GUID@@$$QEAIAEBW4IMMERSIVE_HOT_KEY_ID@@AEA_N@Z
 *     ??$tip_make_shared_nothrow@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@AEAPEAU_GUID@@@details@tip2@@YA?AV?$com_ptr_t@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@AEAPEAU_GUID@@@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??0Uri@Foundation@Windows@winrt@@QEAA@AEBUhstring@param@3@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@@1@XZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?GrantPrivilegedForegroundRights@CopilotHotkeyManager@@AEAAXXZ
 *     ?LaunchUriAsync@Launcher@System@Windows@winrt@@SA@AEBUUri@Foundation@34@@Z
 *     ?SuppressStorePrompt@CopilotHotkeyManager@@AEAA_NXZ
 *     ?UpdateKeyMapping@CopilotHotkeyManager@@AEAA_NQEBG0@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _lambda_4fdc386f179534c42db8efd1e272121e_::operator()(__int64 a1, int a2, char a3)
{
  __int64 *v6; // rax
  CopilotHotkeyManager *v7; // rcx
  bool v8; // bl
  __int64 *v9; // rax
  CopilotHotkeyManager *v10; // rcx
  bool updated; // bl
  char v12; // bl
  volatile signed __int32 **v13; // rcx
  volatile signed __int32 *v15; // [rsp+20h] [rbp-48h] BYREF
  volatile signed __int32 *v16; // [rsp+28h] [rbp-40h] BYREF
  __int128 v17; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v18[40]; // [rsp+40h] [rbp-28h] BYREF
  IUnknown v19; // [rsp+90h] [rbp+28h] BYREF
  int v20; // [rsp+98h] [rbp+30h] BYREF
  char v21; // [rsp+A0h] [rbp+38h] BYREF
  __int128 *v22; // [rsp+A8h] [rbp+40h] BYREF

  v21 = a3;
  v20 = a2;
  CopilotHotkeyManagerTelemetry::CopilotKeyDialogUserAction<_GUID &,unsigned int,enum IMMERSIVE_HOT_KEY_ID const &,bool &>(
    (__int128 *)(*(_QWORD *)a1 + 180LL),
    &v20,
    (int *)(a1 + 40),
    &v21);
  v19.lpVtbl = 0LL;
  v17 = *(_OWORD *)(a1 + 44);
  v22 = &v17;
  v6 = tip2::details::tip_make_shared_nothrow<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>,_GUID * &>(
         (__int64 *)&v15,
         (__int64 *)&v22);
  wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>,wil::err_returncode_policy>::operator=(
    (volatile signed __int32 **)&v19,
    (volatile signed __int32 **)v6);
  wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>,wil::err_returncode_policy>(&v15);
  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::operator->(
                (volatile signed __int32 **)&v19,
                (volatile signed __int32 **)&v22)
  + 278) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>((volatile signed __int32 **)&v22);
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::operator->(
                    (volatile signed __int32 **)&v19,
                    (volatile signed __int32 **)&v22)
      + 280) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>((volatile signed __int32 **)&v22);
      updated = CopilotHotkeyManager::UpdateKeyMapping(v10, (wchar_t *)L"DoNothing", (BYTE *)&pvData);
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::operator->(
                    (volatile signed __int32 **)&v19,
                    (volatile signed __int32 **)&v22)
      + 282) = updated;
      tip2::test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>((volatile signed __int32 **)&v22);
      v12 = *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::operator->(
                          (volatile signed __int32 **)&v19,
                          &v16)
            + 282);
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::operator->(
                    (volatile signed __int32 **)&v19,
                    (volatile signed __int32 **)&v22)
      + 283) = v12 == 0;
      tip2::test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>((volatile signed __int32 **)&v22);
      v13 = &v16;
    }
    else
    {
      if ( a2 != 2 )
      {
        goto LABEL_10;
      }
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::operator->(
                    (volatile signed __int32 **)&v19,
                    (volatile signed __int32 **)&v22)
      + 281) = 1;
      v13 = (volatile signed __int32 **)&v22;
    }
    tip2::test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>(v13);
    goto LABEL_10;
  }
  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::operator->(
                (volatile signed __int32 **)&v19,
                (volatile signed __int32 **)&v22)
  + 279) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>((volatile signed __int32 **)&v22);
  if ( a3 )
  {
    v8 = CopilotHotkeyManager::SuppressStorePrompt(v7);
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::operator->(
                  (volatile signed __int32 **)&v19,
                  (volatile signed __int32 **)&v22)
    + 284) = !v8;
    tip2::test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>>((volatile signed __int32 **)&v22);
  }
  CopilotHotkeyManager::GrantPrivilegedForegroundRights(*(RTL_SRWLOCK **)a1);
  winrt::param::hstring::hstring((__int64)v18, (_QWORD *)(a1 + 8));
  v9 = (__int64 *)winrt::Windows::Foundation::Uri::Uri(
                    (winrt::Windows::Foundation::Uri *)&v16,
                    (const struct winrt::param::hstring *)v18);
  winrt::Windows::System::Launcher::LaunchUriAsync((const struct winrt::Windows::Foundation::Uri *)&v22, v9);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
LABEL_10:
  tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete(&v19);
  return wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotKeyUnmappedFlowTest,_tip_CopilotKeyUnmappedFlowTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v19);
}
