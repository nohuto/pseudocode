/*
 * XREFs of GetDiskCleanupPath @ 0x18027D8DC
 * Callers:
 *     ?CanTheDriveBeCleanedUp@@YA_NPEAVCDriveProps@@@Z @ 0x1800A6AC8 (-CanTheDriveBeCleanedUp@@YA_NPEAVCDriveProps@@@Z.c)
 *     LaunchDiskCleanup @ 0x18027D94C (LaunchDiskCleanup.c)
 *     SHELL32_GetDiskCleanupPath @ 0x18030AD60 (SHELL32_GetDiskCleanupPath.c)
 *     ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1803431F0 (-_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

_BOOL8 __fastcall GetDiskCleanupPath(_WORD *a1, int a2)
{
  int v3; // [rsp+30h] [rbp-18h] BYREF

  if ( a1 )
    *a1 = 0;
  v3 = 2 * a2;
  return (int)SKGetValueW(2LL, L"MyComputer\\cleanuppath", 0LL, 0LL, a1, &v3) >= 0;
}
