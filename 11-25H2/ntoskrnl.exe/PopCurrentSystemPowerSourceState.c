/*
 * XREFs of PopCurrentSystemPowerSourceState
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     PopAcquireRwLockShared
 *     PopReleaseRwLock
 */

__int64 __fastcall PopCurrentSystemPowerSourceState(__int64 a1)
{
  PopAcquireRwLockShared((volatile signed __int64 *)&xmmword_140F0C758);
  *(_OWORD *)a1 = xmmword_140F0C768;
  *(_OWORD *)(a1 + 16) = xmmword_140F0C778;
  *(_OWORD *)(a1 + 32) = xmmword_140F0C788;
  *(_OWORD *)(a1 + 48) = xmmword_140F0C798;
  *(_DWORD *)(a1 + 64) = dword_140F0C7A8;
  return PopReleaseRwLock((signed __int64 *)&xmmword_140F0C758);
}
