/*
 * XREFs of ?StartXInputWatcher@GamingOverlayExperienceManager@@AEAAJUwrite_lock_required@wil@@@Z
 * Callers:
 *     ?HandleXusbDeviceConnectionEvent@GamingOverlayExperienceManager@@AEAAXW4_CM_NOTIFY_ACTION@@@Z
 *     ?StartXusbDeviceMonitoring@GamingOverlayExperienceManager@@AEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall GamingOverlayExperienceManager::StartXInputWatcher(__int64 a1)
{
  HMODULE *v2; // rdi
  HMODULE v3; // rcx
  HMODULE Library; // rax
  signed int LastError; // eax
  unsigned int v6; // ebx
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::__private_IsEnabled((wil::details *)a1);
  if ( *(_QWORD *)(a1 + 280) )
  {
    return 0LL;
  }
  v2 = (HMODULE *)(a1 + 296);
  v3 = *(HMODULE *)(a1 + 296);
  if ( v3
    || (Library = LoadLibraryExW(L"xinput1_4.dll", 0LL, 0x800u),
        wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
          (HMODULE *)(a1 + 296),
          Library),
        (v3 = *v2) != 0LL) )
  {
    if ( !*(_QWORD *)(a1 + 304) )
    {
      *(_QWORD *)(a1 + 304) = GetProcAddress(v3, (LPCSTR)0x6D);
    }
    if ( !*(_QWORD *)(a1 + 312) )
    {
      *(_QWORD *)(a1 + 312) = GetProcAddress(*v2, "XInputSetState");
    }
    _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
      (wil::details **)(a1 + 288),
      1,
      0LL);
    if ( !SHCreateThreadWithHandle(
            GamingOverlayExperienceManager::StaticXInputWatcherThread,
            (void *)a1,
            0x1000u,
            0LL,
            (HANDLE *)(a1 + 280)) )
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x1485,
               (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
               v8);
    }
    return 0LL;
  }
  LastError = GetLastError();
  v6 = LastError;
  if ( LastError > 0 )
  {
    v6 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( (v6 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      5233LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      (const char *)v6);
  }
  return v6;
}
