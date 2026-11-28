/*
 * XREFs of LaunchDiskCleanup @ 0x1802817AC
 * Callers:
 *     ?_HDFullDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18025964C (-_HDFullDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18030A3C0 (-Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnLaunchDiskCleanup@CTransferConfirmation@@AEAAXXZ @ 0x18033B670 (-_OnLaunchDiskCleanup@CTransferConfirmation@@AEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     GetDiskCleanupPath @ 0x18028173C (GetDiskCleanupPath.c)
 */

int __fastcall LaunchDiskCleanup(__int64 a1, int a2)
{
  int result; // eax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v5[264]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v6[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _BYTE v7[528]; // [rsp+4C0h] [rbp+3C0h] BYREF

  result = GetDiskCleanupPath(v6, 260);
  if ( result )
  {
    if ( (int)StringCchPrintfW(v5, 260LL, v6, (unsigned int)(a2 + 65)) < 0 )
      return ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2353, 0LL, 0x10030u);
    if ( (int)PathSeperateArgs(v5, v7, 260LL, 0LL) < 0 )
      return ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2353, 0LL, 0x10030u);
    pExecInfo.hwnd = 0LL;
    pExecInfo.lpVerb = 0LL;
    pExecInfo.lpDirectory = 0LL;
    memset(&pExecInfo.hInstApp, 0, 56);
    pExecInfo.lpFile = v5;
    pExecInfo.lpParameters = (LPCWSTR)v7;
    pExecInfo.cbSize = 112;
    pExecInfo.fMask = 1088;
    *(_QWORD *)&pExecInfo.nShow = 1LL;
    result = ShellExecuteExW(&pExecInfo);
    if ( result )
    {
      if ( pExecInfo.hProcess )
        return CloseHandle(pExecInfo.hProcess);
    }
    else
    {
      return ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2353, 0LL, 0x10030u);
    }
  }
  return result;
}
