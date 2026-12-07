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
  qword_140F0C0E8 = -1LL;
  byte_140F0C091 = PopNetBIRequestActive;
  byte_140F0C061 = dword_140F0D06C == 0;
  dword_140F0C080 = dword_140E67AE4;
  byte_140F0C062 = byte_140F0D0C4;
  dword_140F0C084 = PopEsReason;
  v8 = *(_DWORD *)(a1 + 12);
  byte_140F0C063 = byte_140F0D0C5;
  dword_140F0C08C = PopNetStandbyReason;
  dword_140F0C064 = v8;
  PopCsResiliencyStats[0] = 1;
  byte_140F0C090 = IsRemoteDesktopEnabled;
  byte_140F0C068 = a2;
  xmmword_140F0C070 = *a3;
  KeReleaseSpinLock(&PopCsResiliencyStatsLock, v7);
}
