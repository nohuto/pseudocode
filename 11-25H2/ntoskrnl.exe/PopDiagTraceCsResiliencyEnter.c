/*
 * XREFs of PopDiagTraceCsResiliencyEnter
 * Callers:
 *     PopSleepstudyCaptureResiliencyStatistics
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     memset_0
 *     PopIsRemoteDesktopEnabled
 */

void __fastcall PopDiagTraceCsResiliencyEnter(__int64 a1, char a2, __int128 *a3)
{
  char IsRemoteDesktopEnabled; // bl
  KIRQL v7; // di
  int v8; // eax

  IsRemoteDesktopEnabled = PopIsRemoteDesktopEnabled();
  v7 = KeAcquireSpinLockRaiseToDpc(&PopCsResiliencyStatsLock);
  memset_0(PopCsResiliencyStats, 0, 0x150uLL);
  qword_140F0D348 = -1LL;
  byte_140F0D2F1 = PopNetBIRequestActive;
  byte_140F0D2C1 = dword_140F0CECC == 0;
  dword_140F0D2E0 = dword_140E67BB4;
  byte_140F0D2C2 = byte_140F0CF24;
  dword_140F0D2E4 = PopEsReason;
  v8 = *(_DWORD *)(a1 + 12);
  byte_140F0D2C3 = byte_140F0CF25;
  dword_140F0D2EC = PopNetStandbyReason;
  dword_140F0D2C4 = v8;
  PopCsResiliencyStats[0] = 1;
  byte_140F0D2F0 = IsRemoteDesktopEnabled;
  byte_140F0D2C8 = a2;
  xmmword_140F0D2D0 = *a3;
  KeReleaseSpinLock(&PopCsResiliencyStatsLock, v7);
}
