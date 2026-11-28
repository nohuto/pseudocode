/*
 * XREFs of ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x18010F56C
 * Callers:
 *     ??1?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@QEAA@XZ @ 0x18010F4E0 (--1-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?v_WndProc@ProxyModalWindow@Internal@ShellExperienceHelpers@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801106C0 (-v_WndProc@ProxyModalWindow@Internal@ShellExperienceHelpers@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAPEAU4@AEAPEAUIPrivilegedForegroundOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVProxyModalWindow@Internal@ShellExperienceHelpers@@AEAPEAUHWND__@@1AEAPEAUIPrivilegedForegroundOperations@@@Z @ 0x1801F7D10 (--$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAP.c)
 *     ??1ProxyModalWindow@Internal@ShellExperienceHelpers@@UEAA@XZ @ 0x1801F9948 (--1ProxyModalWindow@Internal@ShellExperienceHelpers@@UEAA@XZ.c)
 *     ??R_lambda_046a14da7ae59471ebe006fab6497d99_@@QEBA@XZ @ 0x1801F9B9C (--R_lambda_046a14da7ae59471ebe006fab6497d99_@@QEBA@XZ.c)
 *     ?RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0PEAUIPrivilegedForegroundOperations@@@Z @ 0x1801FE9C0 (-RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0PEAU.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // rdx

  result = 0LL;
  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v2 + 32) + 16LL))(v2 + 32);
  }
  return result;
}
