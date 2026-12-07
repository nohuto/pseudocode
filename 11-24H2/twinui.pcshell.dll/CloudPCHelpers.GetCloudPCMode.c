/*
 * XREFs of ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ
 * Callers:
 *     ??$Serialize@UValueSetReader@Details@RemoteSystemData@@@RemoteSystem@RemoteSystemData@@QEAAXAEAUValueSetReader@Details@1@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?GetBootToCloudModeType@CloudPCHelpers@@YA?AW4BootModeType@1@XZ
 *     ?IsCloudPCComponentEnabled@@YA_NXZ
 *     ?RegisterHotkeys@GamingOverlayExperienceManager@@AEAAJXZ
 *     ?SubscribeToServices@CDesktopPositioner@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ
 *     __security_check_cookie
 */

__int64 __fastcall CloudPCHelpers::GetCloudPCMode(CloudPCHelpers *a1)
{
  int PolicyInt; // eax
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( CloudPCHelpers::IsPhysicalDeviceAccessConfigured(a1) )
  {
    return 0LL;
  }
  v3 = 0;
  PolicyInt = PolicyManager_GetPolicyInt((__int64)L"CloudDesktop", (__int64)L"BootToCloudMode", (__int64)&v3);
  if ( PolicyInt < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      169LL,
      (__int64)"OnecoreUAP\\Internal\\Shell\\Inc\\private\\cloudpccommon.h",
      (const char *)(unsigned int)PolicyInt);
  }
  return v3;
}
