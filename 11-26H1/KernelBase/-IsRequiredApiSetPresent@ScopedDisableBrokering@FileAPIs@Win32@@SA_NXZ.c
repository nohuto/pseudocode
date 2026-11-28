/*
 * XREFs of ?IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ @ 0x18010F6C8
 * Callers:
 *     ??0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x18010F638 (--0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 *     ??1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x18010F68C (--1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 *     _anonymous_namespace_::CallUnbrokered__FindFirstFileExFromAppW_::_2_::_lambda_1___ @ 0x180126D5C (_anonymous_namespace_--CallUnbrokered__FindFirstFileExFromAppW_--_2_--_lambda_1___.c)
 *     _anonymous_namespace_::CallUnbrokered__CreateFile2FromAppW_::_2_::_lambda_1___ @ 0x180127330 (_anonymous_namespace_--CallUnbrokered__CreateFile2FromAppW_--_2_--_lambda_1___.c)
 * Callees:
 *     GetModuleHandleExW @ 0x1800269A0 (GetModuleHandleExW.c)
 *     GetProcAddress @ 0x180031220 (GetProcAddress.c)
 *     ?release@unique_hmodule@ScopedDisableBrokering@FileAPIs@Win32@@QEAAXXZ @ 0x180129B40 (-release@unique_hmodule@ScopedDisableBrokering@FileAPIs@Win32@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool Win32::FileAPIs::ScopedDisableBrokering::IsRequiredApiSetPresent(void)
{
  int v0; // eax
  NTSTATUS (__cdecl *RtlIsApiSetImplemented)(PCSTR); // rax
  int v3; // eax
  HMODULE phModule; // [rsp+20h] [rbp-18h] BYREF

  v0 = Win32::FileAPIs::ScopedDisableBrokering::ApiSetState;
  if ( !Win32::FileAPIs::ScopedDisableBrokering::ApiSetState )
  {
    phModule = 0LL;
    Win32::FileAPIs::ScopedDisableBrokering::unique_hmodule::release((Win32::FileAPIs::ScopedDisableBrokering::unique_hmodule *)&phModule);
    if ( GetModuleHandleExW(0, L"ntdll.dll", &phModule)
      && (RtlIsApiSetImplemented = (NTSTATUS (__cdecl *)(PCSTR))GetProcAddress(phModule, "RtlIsApiSetImplemented")) != 0LL )
    {
      v3 = ((((int (__fastcall *)(const char *))RtlIsApiSetImplemented)("ext-ms-win-winrt-storage-win32broker-l1-1-0") >> 31) & 1)
         + 1;
    }
    else
    {
      v3 = 2;
    }
    Win32::FileAPIs::ScopedDisableBrokering::ApiSetState = v3;
    Win32::FileAPIs::ScopedDisableBrokering::unique_hmodule::release((Win32::FileAPIs::ScopedDisableBrokering::unique_hmodule *)&phModule);
    v0 = Win32::FileAPIs::ScopedDisableBrokering::ApiSetState;
  }
  return v0 == 1;
}
