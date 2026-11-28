/*
 * XREFs of ??0LastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A8DAC
 * Callers:
 *     ??$make_shared@VLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1802A77D8 (--$make_shared@VLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared.c)
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18018FC70 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180192F88 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0RegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A8860 (--0RegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
HKEY *__fastcall Microsoft::Diagnostics::LastApplicationInstallTimeMetadata::LastApplicationInstallTimeMetadata(
        HKEY *this)
{
  HKEY v2; // rdi
  int v3; // eax
  int phkResult; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v7; // [rsp+48h] [rbp+10h] BYREF

  Microsoft::Diagnostics::RegistryBasedMetadata::RegistryBasedMetadata((Microsoft::Diagnostics::RegistryBasedMetadata *)this);
  *this = (HKEY)&Microsoft::Diagnostics::LastApplicationInstallTimeMetadata::`vftable';
  this[5] = 0LL;
  *((_DWORD *)this + 2) = 17;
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
         Microsoft::Diagnostics::LastApplicationInstallTimeMetadata::k_uninstallRegKeyName,
         0,
         0x80000000,
         this + 3);
  if ( v3 > 0 )
    v3 = (unsigned __int16)v3 | 0x80070000;
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xF,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastapplicationinstalltimemetadata.cpp",
      (const char *)(unsigned int)v3,
      phkResult);
  return this;
}
