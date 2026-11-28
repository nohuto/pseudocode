/*
 * XREFs of ??0BuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A877C
 * Callers:
 *     ??$make_shared@VBuildStringMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VBuildStringMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1802A74DC (--$make_shared@VBuildStringMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VBuildStri.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18018FC70 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180192F88 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801A9F80 (-Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??0RegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A8860 (--0RegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
HKEY *__fastcall Microsoft::Diagnostics::BuildStringMetadata::BuildStringMetadata(HKEY *this)
{
  HKEY v2; // rdi
  unsigned __int32 v3; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v7; // [rsp+48h] [rbp+10h] BYREF

  Microsoft::Diagnostics::RegistryBasedMetadata::RegistryBasedMetadata((Microsoft::Diagnostics::RegistryBasedMetadata *)this);
  *this = (HKEY)&Microsoft::Diagnostics::BuildStringMetadata::`vftable';
  std::_Mutex_base::_Mutex_base((std::_Mutex_base *)(this + 5), 256);
  std::wstring::wstring(this + 15);
  *((_BYTE *)this + 12) = 1;
  v2 = this[3];
  if ( v2 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v7);
    RegCloseKey(v2);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v7);
  }
  this[3] = 0LL;
  v3 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         (LPCWSTR)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
         0,
         0x80000000,
         this + 3);
  if ( v3 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xF,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\buildstringmetadata.cpp",
      (const char *)v3,
      phkResult);
  Microsoft::Diagnostics::BuildStringMetadata::Update((Microsoft::Diagnostics::BuildStringMetadata *)this);
  return this;
}
