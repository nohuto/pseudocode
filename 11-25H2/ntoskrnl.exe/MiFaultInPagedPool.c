/*
 * XREFs of MiFaultInPagedPool
 * Callers:
 *     MiProtectPrivateMemory
 *     MiQueryAddressState
 * Callees:
 *     MiCopyOnWrite
 *     MiLockNestedPageTable
 *     MiLockWorkingSetShared
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiFaultInPagedPool(ULONG_PTR BugCheckParameter2)
{
  ULONG_PTR v2; // rsi
  ULONG_PTR v3; // rbx
  char v4; // bp
  __int64 v5; // rdx

  v2 = ((BugCheckParameter2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v3 = ((v2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v4 = MiLockWorkingSetShared((__int64)&unk_140E38240);
  MiLockNestedPageTable((__int64)&unk_140E38240, v3);
  if ( (*(_QWORD *)v2 & 1) != 0 && (*(_QWORD *)v2 & 0x200LL) != 0 )
  {
    MiCopyOnWrite(BugCheckParameter2, (volatile signed __int64 *)v2, 0xFFFFFFFFFFFFFFFFuLL, 4, 0LL);
  }
  MiUnlockPageTable((__int64)&unk_140E38240, v3);
  LOBYTE(v5) = v4;
  MiUnlockWorkingSetShared(&unk_140E38240, v5);
  return *(_QWORD *)BugCheckParameter2;
}
