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
  struct _LIST_ENTRY **p_Blink; // rsi
  unsigned __int64 v6; // r15
  __int64 v7; // rdx

  p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  v6 = ((BugCheckParameter1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  while ( (*(_QWORD *)BugCheckParameter1 & 1) == 0 )
  {
    MiUnlockPageTable((__int64)p_Blink, v6);
    LOBYTE(v7) = a3;
    MiUnlockWorkingSetShared(p_Blink, v7);
    a3 = MiLockWorkingSetShared((__int64)p_Blink);
    MiMakeSystemAddressValid(BugCheckParameter1, 0, a3, 0);
  }
  return 0LL;
}
