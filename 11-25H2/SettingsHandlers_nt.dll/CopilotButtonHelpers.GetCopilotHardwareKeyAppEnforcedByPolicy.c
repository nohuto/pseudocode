/*
 * XREFs of ?GetCopilotHardwareKeyAppEnforcedByPolicy@CopilotButtonHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 * Callers:
 *     ?EnsureBrandedKeyMDMPoliciesApplied@CopilotButtonHelpers@@YAXXZ
 *     ?EnsureInitialized@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJXZ
 *     ?GetPossibleValues@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?InsertRemapOptions@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJPEAV?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@Z
 *     ?SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyMdmPolicyTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?start@?$tip_test@V?$merged_data@U_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall CopilotButtonHelpers::GetCopilotHardwareKeyAppEnforcedByPolicy(_QWORD *a1)
{
  __int64 v2; // rbx
  WCHAR *v3; // rdx
  volatile signed __int32 *v4; // rbx
  __m128i si128; // [rsp+28h] [rbp-21h] BYREF
  __int128 v7; // [rsp+38h] [rbp-11h] BYREF
  void **v8; // [rsp+50h] [rbp+7h] BYREF
  _BYTE v9[48]; // [rsp+58h] [rbp+Fh] BYREF
  volatile signed __int32 *v10; // [rsp+88h] [rbp+3Fh]
  __int64 v11; // [rsp+B8h] [rbp+6Fh] BYREF
  volatile signed __int32 *v12; // [rsp+C0h] [rbp+77h] BYREF
  volatile signed __int32 *v13; // [rsp+C8h] [rbp+7Fh] BYREF

  v12 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest,_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest>>::start(
    &v12,
    &v7);
  v8 = &tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v9,
    (struct wil::details::IFailureCallback *)&v8,
    0LL,
    1);
  v10 = v12;
  if ( v12 )
  {
    _InterlockedIncrement(v12 + 70);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyMdmPolicyTest,_tip_CopilotHardwareKeyMdmPolicyTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyMdmPolicyTest,_tip_CopilotHardwareKeyMdmPolicyTest>,wil::err_returncode_policy>(&v12);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v11 = 0LL;
  if ( (int)PolicyManager_GetPolicy(
              (__int64)L"WindowsAI",
              (__int64)L"SetCopilotHardwareKey",
              (__int64)&si128,
              (__int64)&v11) < 0 )
  {
    goto LABEL_11;
  }
  v2 = v11;
  if ( *(_DWORD *)(v11 + 4) != 1 )
  {
    if ( !*(_DWORD *)(v11 + 4) )
    {
LABEL_11:
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v10 + 2));
      v3 = (WCHAR *)&LocaleName;
      goto LABEL_12;
    }
LABEL_8:
    v4 = v10;
    v13 = v10;
    if ( v10 )
    {
      _InterlockedIncrement(v10 + 70);
    }
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v4 + 2));
    *((_BYTE *)v4 + 272) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest,_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest>>::~test_data_control<tip2::details::merged_data<_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest,_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest>>(&v13);
    goto LABEL_11;
  }
  if ( *(_DWORD *)(v11 + 8) != 2 )
  {
    goto LABEL_8;
  }
  tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v10 + 2));
  v3 = *(WCHAR **)(v2 + 16);
LABEL_12:
  std::wstring::wstring(a1, v3);
  wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v11);
  tip2::test_watcher<tip2::details::merged_data<_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest,_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest>>::~test_watcher<tip2::details::merged_data<_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest,_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest>>((__int64)&v8);
  return a1;
}
