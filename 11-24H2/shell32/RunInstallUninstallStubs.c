/*
 * XREFs of RunInstallUninstallStubs @ 0x180134440
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z @ 0x180134514 (-RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z.c)
 *     ?LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z @ 0x18021FA9C (-LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall RunInstallUninstallStubs(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  char v4; // di
  char v5; // bl
  __int64 v6; // rcx
  __int64 v7; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
    McGenEventWrite_EtwEventWriteTransfer((__int64)a1, &Shell32_ActiveSetup_Start, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  v4 = LogonOptimizationPermitted(16LL);
  v5 = LogonOptimizationPermitted(32LL);
  RunInstallUninstallStubsWorker(a1, L"Software\\Wow6432Node\\Microsoft\\Active Setup\\Installed Components", v4, v5);
  RunInstallUninstallStubsWorker(a1, L"Software\\Microsoft\\Active Setup\\Installed Components", v4, v5);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v6, &Shell32_ActiveSetup_Stop, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
}
