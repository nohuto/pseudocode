/*
 * XREFs of MiMakeProtoLeafValid
 * Callers:
 *     MiProtectPrivateMemory
 *     MiSetProtectionOnSection
 *     MiSplitPrivatePage
 *     MiWalkVaRange
 * Callees:
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiMakeProtoLeafValid(ULONG_PTR BugCheckParameter1, __int64 a2, unsigned __int8 a3)
{
  _KPROCESS *v5; // rsi
  unsigned __int64 v6; // r15

  v5 = (_KPROCESS *)((char *)KeGetCurrentThread()->ApcState.Process + 1024);
  v6 = ((BugCheckParameter1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  while ( (*(_QWORD *)BugCheckParameter1 & 1) == 0 )
  {
    MiUnlockPageTable((__int64)v5, v6);
    MiUnlockWorkingSetShared((__int64)v5, a3);
    a3 = MiLockWorkingSetShared(v5);
    MiMakeSystemAddressValid(BugCheckParameter1, 0, a3, 0);
  }
  return 0LL;
}
