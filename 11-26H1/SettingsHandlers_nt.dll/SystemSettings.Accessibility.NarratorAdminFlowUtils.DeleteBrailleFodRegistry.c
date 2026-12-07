/*
 * XREFs of ?DeleteBrailleFodRegistry@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ
 * Callers:
 *     ?ReadInstallationState@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ
 * Callees:
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 SystemSettings::Accessibility::NarratorAdminFlowUtils::DeleteBrailleFodRegistry(void)
{
  unsigned __int32 v0; // eax
  int v1; // eax
  const char *v2; // r9
  __int64 result; // rax
  unsigned int v4; // [rsp+20h] [rbp-238h]
  unsigned __int16 v5; // [rsp+30h] [rbp-228h] BYREF
  _BYTE v6[526]; // [rsp+32h] [rbp-226h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v5 = 0;
  memset_0(v6, 0, 0x206uLL);
  v0 = StringCchPrintfW(&v5, 0x104uLL, (size_t *)L"DeleteBrailleFodRegistry");
  if ( v0 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      57LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narratoradminflowutils.cpp",
      (const char *)v0,
      v4);
  }
  v1 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
         0LL,
         &v5);
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      58LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narratoradminflowutils.cpp",
      (const char *)(unsigned int)v1,
      v4);
  }
  result = 0LL;
  while ( 2 )
  {
    try
    {
    }
    catch ( ... )
    {
      result = (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x3E,
                               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator"
                                        "adminflowutils.cpp",
                               v2);
      continue;
    }
    break;
  }
  return result;
}
