/*
 * XREFs of ?SetBrailleDisplayDriver@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?ThreadProc@BrailleDriverSwitcher@Accessibility@SystemSettings@@CAKPEAX@Z
 * Callees:
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::NarratorAdminFlowUtils::SetBrailleDisplayDriver(_QWORD *a1)
{
  unsigned int v2; // eax
  int v3; // eax
  unsigned int v5; // [rsp+20h] [rbp-238h]
  wchar_t Buffer; // [rsp+30h] [rbp-228h] BYREF
  _BYTE v7[526]; // [rsp+32h] [rbp-226h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  Buffer = 0;
  memset_0(v7, 0, 0x206uLL);
  if ( a1[3] > 7uLL )
  {
    a1 = (_QWORD *)*a1;
  }
  v2 = StringCchPrintfW(&Buffer, 260LL, L"SetBrailleDisplayDriver %s", a1);
  if ( v2 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      44LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narratoradminflowutils.cpp",
      (const char *)v2,
      v5);
  }
  v3 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
         0LL,
         &Buffer);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      45LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narratoradminflowutils.cpp",
      (const char *)(unsigned int)v3,
      v5);
  }
  return 0LL;
}
