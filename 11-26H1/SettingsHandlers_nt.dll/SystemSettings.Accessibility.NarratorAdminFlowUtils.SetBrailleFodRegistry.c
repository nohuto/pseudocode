/*
 * XREFs of ?SetBrailleFodRegistry@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     _anonymous_namespace_::setBrailleFodIsInstalledRegistry
 * Callees:
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SystemSettings::Accessibility::NarratorAdminFlowUtils::SetBrailleFodRegistry(__int64 a1)
{
  __int64 v2; // rax
  unsigned __int32 v3; // eax
  int v4; // eax
  const char *v5; // r9
  __int64 result; // rax
  unsigned int v7; // [rsp+20h] [rbp-238h]
  unsigned __int16 v8; // [rsp+30h] [rbp-228h] BYREF
  _BYTE v9[526]; // [rsp+32h] [rbp-226h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v8 = 0;
  memset_0(v9, 0, 0x206uLL);
  v2 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
  v3 = StringCchPrintfW(&v8, 0x104uLL, (size_t *)L"SetBrailleFodRegistry %s", v2);
  if ( v3 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      71LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narratoradminflowutils.cpp",
      (const char *)v3,
      v7);
  }
  v4 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
         0LL,
         &v8);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      72LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narratoradminflowutils.cpp",
      (const char *)(unsigned int)v4,
      v7);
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
                               (void *)0x4C,
                               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator"
                                        "adminflowutils.cpp",
                               v5);
      continue;
    }
    break;
  }
  return result;
}
