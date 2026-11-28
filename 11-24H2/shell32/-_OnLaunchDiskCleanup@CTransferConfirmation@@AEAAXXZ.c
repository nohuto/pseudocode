/*
 * XREFs of ?_OnLaunchDiskCleanup@CTransferConfirmation@@AEAAXXZ @ 0x18033B670
 * Callers:
 *     ?_OnCommand@CTransferConfirmation@@AEAA_JHHPEAUHWND__@@@Z @ 0x18033B478 (-_OnCommand@CTransferConfirmation@@AEAA_JHHPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     LaunchDiskCleanup @ 0x1802817AC (LaunchDiskCleanup.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CTransferConfirmation::_OnLaunchDiskCleanup(CTransferConfirmation *this)
{
  __int64 v1; // rcx
  int DriveNumberW; // eax
  __int64 v3; // rcx
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 110) )
  {
    v1 = *((_QWORD *)this + 43);
    pszPath = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v1 + 40LL))(v1, 2147844096LL, &pszPath) >= 0 )
    {
      DriveNumberW = PathGetDriveNumberW(pszPath);
      LaunchDiskCleanup(v3, DriveNumberW);
      CoTaskMemFree((LPVOID)pszPath);
    }
  }
}
