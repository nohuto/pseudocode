/*
 * XREFs of ?UtilIsFeatureUpdatePendingReboot@@YAJPEAK@Z @ 0x1800F0C78
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x18017500C (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z @ 0x1800F0CF8 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z.c)
 */

__int64 __fastcall UtilIsFeatureUpdatePendingReboot(unsigned int *a1)
{
  unsigned int DWORD; // edi
  bool v4; // [rsp+28h] [rbp-10h]
  bool v5; // [rsp+28h] [rbp-10h]

  *a1 = 0;
  DWORD = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SYSTEM\\Setup\\MoSetup\\Volatile", L"SetupPhase", 0, 0LL, v4);
  if ( !UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SYSTEM\\Setup\\MoSetup\\Volatile", L"SetupHostResult", 0, 0LL, v5)
    && DWORD == 6 )
  {
    *a1 = 1;
  }
  return 0LL;
}
