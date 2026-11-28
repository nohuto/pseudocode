/*
 * XREFs of ??0BuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18026685C
 * Callers:
 *     ??$_Construct_in_place@VBuildStringMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVBuildStringMetadata@Diagnostics@Microsoft@@@Z @ 0x1802655E8 (--$_Construct_in_place@VBuildStringMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVBuildStringMe.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18014C63C (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18014D438 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018C010 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??0RegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180266944 (--0RegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180266A90 (-Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::BuildStringMetadata *__fastcall Microsoft::Diagnostics::BuildStringMetadata::BuildStringMetadata(
        Microsoft::Diagnostics::BuildStringMetadata *this)
{
  HKEY *v2; // rdi
  HKEY v3; // rsi
  unsigned __int32 v4; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v8; // [rsp+58h] [rbp+10h] BYREF

  Microsoft::Diagnostics::RegistryBasedMetadata::RegistryBasedMetadata(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::BuildStringMetadata::`vftable';
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::BuildStringMetadata *)((char *)this + 40), 256);
  *(_OWORD *)((char *)this + 72) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 7LL;
  *((_WORD *)this + 36) = 0;
  *((_BYTE *)this + 12) = 1;
  v2 = (HKEY *)((char *)this + 24);
  v3 = (HKEY)*((_QWORD *)this + 3);
  if ( v3 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v8);
    RegCloseKey(v3);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v8);
  }
  *v2 = 0LL;
  v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, (LPCWSTR)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion", 0, 0x80000000, v2);
  if ( v4 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      15LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\buildstringmetadata.cpp",
      (const char *)v4,
      phkResult);
  Microsoft::Diagnostics::BuildStringMetadata::Update(this);
  return this;
}
