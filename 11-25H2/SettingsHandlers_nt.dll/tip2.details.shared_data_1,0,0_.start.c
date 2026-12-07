/*
 * XREFs of ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 * Callers:
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ?GetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?start@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?start@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?start@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?start@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?start@?$tip_test@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_ResumeCoro$1
 *     LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync$_ResumeCoro$1
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHTIPTEST__@@P6AXPEAU1@@Z$1?TestClose@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHTIPTEST__@@@Z
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 *     __security_check_cookie
 *     TestCreate
 */

_OWORD *__fastcall tip2::details::shared_data<1,0,0>::start(__int64 a1, _OWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rax
  bool v7; // zf
  __int64 v8; // rax
  __int128 v9; // xmm0
  _RTL_CRITICAL_SECTION *v11[2]; // [rsp+30h] [rbp-D0h] BYREF
  void *v12; // [rsp+40h] [rbp-C0h] BYREF
  char v13; // [rsp+48h] [rbp-B8h]
  int v14; // [rsp+49h] [rbp-B7h] BYREF
  char v15; // [rsp+4Dh] [rbp-B3h]
  char v16; // [rsp+4Eh] [rbp-B2h] BYREF
  char v17; // [rsp+849h] [rbp+749h] BYREF
  int *v18; // [rsp+850h] [rbp+750h]
  char *v19; // [rsp+858h] [rbp+758h]
  char *v20; // [rsp+860h] [rbp+760h]

  wil::EnterCriticalSection(v11, (_RTL_CRITICAL_SECTION *)(a1 + 192));
  v6 = 0LL;
  v14 = -2143256512;
  v7 = (*(_DWORD *)(a1 + 64) & 0x800) == 0;
  v18 = &v14;
  v12 = 0LL;
  v20 = &v17;
  v19 = &v16;
  v13 = 0;
  v15 = 0;
  if ( !v7 )
  {
    v6 = tip2::details::shared_data<0,0,0>::serialize_data((__int64 *)a1, (struct tson::write_buffer *)&v12, 1u);
  }
  LOBYTE(v5) = *(_BYTE *)(a1 + 32);
  v8 = TestCreate(*(_DWORD *)(a1 + 16), v4, v5, *(_DWORD *)(a1 + 20), v6, (_OWORD *)(a1 + 144));
  wil::details::unique_storage<wil::details::resource_policy<HTIPTEST__ *,void (*)(HTIPTEST__ *),&void TestClose(HTIPTEST__ *),wistd::integral_constant<unsigned __int64,0>,HTIPTEST__ *,HTIPTEST__ *,0,std::nullptr_t>>::reset(
    (__int64 *)(a1 + 240),
    v8);
  v9 = *(_OWORD *)(a1 + 144);
  *(_DWORD *)(a1 + 184) = 1;
  *a2 = v9;
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v12);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(v11);
  return a2;
}
