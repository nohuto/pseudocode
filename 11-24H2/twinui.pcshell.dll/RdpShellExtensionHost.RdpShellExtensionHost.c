/*
 * XREFs of ??0RdpShellExtensionHost@@QEAA@XZ
 * Callers:
 *     ??0?$heap_implements@V?$module_count_wrapper@VRdpShellExtensionHost@@@details@wil@@@impl@winrt@@QEAA@XZ
 * Callees:
 *     ??$register_service_information@$$CBU_GUID@@@immersive_shell_component@winrt@@IEAAXAEBU_GUID@@@Z
 *     ??0immersive_shell_component@winrt@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
RdpShellExtensionHost *__fastcall RdpShellExtensionHost::RdpShellExtensionHost(RdpShellExtensionHost *this)
{
  DWORD v2; // edx
  const unsigned __int16 *v3; // rcx
  bool *v4; // r8
  HKEY *v5; // r9
  int ShellSessionSubKey; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  winrt::immersive_shell_component::immersive_shell_component(this);
  *(_QWORD *)this = &wil::details::module_count_wrapper<RdpShellExtensionHost>::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IObjectWithSite,void>'};
  *((_QWORD *)this + 1) = &winrt::impl::heap_implements<wil::details::module_count_wrapper<winrt::Windows::Internal::Shell::implementation::DashboardTaskbarButtonSettingsManager>>::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IServiceProvider,void>'};
  *((_QWORD *)this + 2) = &winrt::Windows::Internal::Shell::implementation::CloudPCComponent::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IImmersiveShellComponent,void>'};
  *((_QWORD *)this + 4) = &RdpShellExtensionHost::`vftable';
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 27) = 0;
  memset_0((char *)this + 104, 0, 0x48uLL);
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  winrt::immersive_shell_component::register_service_information<_GUID const>(
    (__int64)this,
    (__int128 *)&GUID_97203e53_3e7a_5424_c1b4_a4978b7e6ade);
  ShellSessionSubKey = CreateShellSessionSubKey(v3, v2, v4, v5);
  if ( ShellSessionSubKey < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      22LL,
      (__int64)"pcshell\\twinui\\rdpshellextensionhost\\lib\\rdpshellextensionhost.cpp",
      (const char *)(unsigned int)ShellSessionSubKey);
  }
  return this;
}
