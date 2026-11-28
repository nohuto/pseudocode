/*
 * XREFs of ?IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ @ 0x180105840
 * Callers:
 *     FindFirstFileExFromAppW @ 0x180105400 (FindFirstFileExFromAppW.c)
 *     _anonymous_namespace_::CallUnbrokered__lambda_e9a94c9576924eee4859b4e3461a257c___ @ 0x1801055F4 (_anonymous_namespace_--CallUnbrokered__lambda_e9a94c9576924eee4859b4e3461a257c___.c)
 *     _anonymous_namespace_::CallUnbrokered__lambda_71a6ccce32c830289c46009100a53ef8___ @ 0x180105738 (_anonymous_namespace_--CallUnbrokered__lambda_71a6ccce32c830289c46009100a53ef8___.c)
 *     ??0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x1801057B0 (--0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 *     ??1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x180105804 (--1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 * Callees:
 *     GetProcAddress @ 0x180009F50 (GetProcAddress.c)
 *     GetModuleHandleExW @ 0x18001C040 (GetModuleHandleExW.c)
 *     ?release@unique_hmodule@ScopedDisableBrokering@FileAPIs@Win32@@QEAAXXZ @ 0x180125040 (-release@unique_hmodule@ScopedDisableBrokering@FileAPIs@Win32@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
