/*
 * XREFs of ?_LogUninstallStateChange@CPackageInstallStateStore@@AEAAXPEBGJ_N@Z @ 0x1803460D0
 * Callers:
 *     ?BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x180344A70 (-BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z.c)
 *     ?EndUninstall@CPackageInstallStateStore@@UEAAJPEBGH@Z @ 0x180344ED0 (-EndUninstall@CPackageInstallStateStore@@UEAAJPEBGH@Z.c)
 * Callees:
 *     McTemplateU0zzq_EtwEventWriteTransfer @ 0x1800F00DC (McTemplateU0zzq_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CPackageInstallStateStore::_LogUninstallStateChange(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        __int64 a3,
        unsigned __int8 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, a4 + 51258, Buffer, 260) - 1) <= 0x103
    && (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
  {
    McTemplateU0zzq_EtwEventWriteTransfer(v6, v5, a2, (__int64)Buffer);
  }
}
