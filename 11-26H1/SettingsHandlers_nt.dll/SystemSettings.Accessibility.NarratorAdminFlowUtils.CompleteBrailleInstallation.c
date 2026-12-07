/*
 * XREFs of ?CompleteBrailleInstallation@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ
 * Callers:
 *     ?ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z
 *     ?ThreadProcWithProgress@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z
 * Callees:
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #try_helpers=1
__int64 SystemSettings::Accessibility::NarratorAdminFlowUtils::CompleteBrailleInstallation(void)
{
  unsigned __int32 v0; // eax
  int v1; // eax
  unsigned int v3; // [rsp+20h] [rbp-238h]
  unsigned __int16 v4; // [rsp+30h] [rbp-228h] BYREF
  _BYTE v5[526]; // [rsp+32h] [rbp-226h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v4 = 0;
  memset_0(v5, 0, 0x206uLL);
  v0 = StringCchPrintfW(&v4, 0x104uLL, (size_t *)L"CompleteBrailleInstallation");
  if ( v0 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      30LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narratoradminflowutils.cpp",
      (const char *)v0,
      v3);
  }
  v1 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
         0LL,
         &v4);
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      31LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narratoradminflowutils.cpp",
      (const char *)(unsigned int)v1,
      v3);
  }
  return 0LL;
}
