/*
 * XREFs of MmStoreFreeVirtualMemory
 * Callers:
 *     SmKmStoreHelperCommandProcess
 * Callees:
 *     MiFreeVadRange
 *     MiObtainReferencedVadEx
 *     MiUnlockPageTableRange
 */

__int64 __fastcall MmStoreFreeVirtualMemory(unsigned __int64 a1)
{
  struct _LIST_ENTRY *v2; // rbp
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rsi
  _KPROCESS *BugCheckParameter1; // rax
  int v7; // [rsp+58h] [rbp+10h] BYREF

  v2 = MiObtainReferencedVadEx(a1, 0, &v7);
  v3 = HIDWORD(v2[1].Blink) | ((unsigned __int64)BYTE1(v2[2].Flink) << 32);
  v4 = LODWORD(v2[1].Blink) | ((unsigned __int64)LOBYTE(v2[2].Flink) << 32);
  MiUnlockPageTableRange(a1, (v3 << 12) | 0xFFF);
  BugCheckParameter1 = KeGetCurrentThread()->ApcState.Process;
  LOBYTE(v7) = 0;
  return MiFreeVadRange((ULONG_PTR)v2, &v7, v4, v3, (ULONG_PTR)BugCheckParameter1, 0, 0LL);
}
