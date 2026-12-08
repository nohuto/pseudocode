/*
 * XREFs of MiCleanWorkingSet
 * Callers:
 *     MmCleanProcessAddressSpace
 * Callees:
 *     MiDrainSystemAccessLog
 *     MiLockWorkingSetExclusive
 *     MiUnlockWorkingSetExclusive
 */

__int64 __fastcall MiCleanWorkingSet(__int64 a1)
{
  _MMSUPPORT_FULL *v1; // rsi
  unsigned __int8 v3; // di
  unsigned __int64 MinimumWorkingSetSize; // rbx

  v1 = (_MMSUPPORT_FULL *)(a1 + 1024);
  v3 = MiLockWorkingSetExclusive((_MMSUPPORT_FULL *)(a1 + 1024));
  v1->Instance.Flags.u2 = HIBYTE(v1->Instance.Flags.EntireFlags) | 1;
  --*(_QWORD *)(a1 + 648);
  MiDrainSystemAccessLog((__int64)v1);
  MinimumWorkingSetSize = v1->Instance.MinimumWorkingSetSize;
  MiUnlockWorkingSetExclusive(v1, v3);
  return MinimumWorkingSetSize - 4;
}
