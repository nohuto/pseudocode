/*
 * XREFs of McTemplateU0zzq_EtwEventWriteTransfer @ 0x1800F00DC
 * Callers:
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x18001B9DC (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_N.c)
 *     ?_LogUninstallStateChange@CPackageInstallStateStore@@AEAAXPEBGJ_N@Z @ 0x1803460D0 (-_LogUninstallStateChange@CPackageInstallStateStore@@AEAAXPEBGJ_N@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateU0zzq_EtwEventWriteTransfer(__int64 a1, __int64 a2, const wchar_t *a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx

  v4 = -1LL;
  if ( a3 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a3[v5] );
    v6 = (unsigned int)(2 * v5 + 2);
  }
  else
  {
    v6 = 10LL;
  }
  if ( !a3 )
    a3 = L"NULL";
  if ( a4 )
  {
    do
      ++v4;
    while ( *(_WORD *)(a4 + 2 * v4) );
  }
  return McGenEventWrite_EtwEventWriteTransfer(v6, &TileManagement_PackageInfo_InstallStateChange, a3, 4LL);
}
