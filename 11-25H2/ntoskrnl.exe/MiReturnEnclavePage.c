/*
 * XREFs of MiReturnEnclavePage
 * Callers:
 *     MiAddPagesToEnclave
 *     MiAllocateEnclavePages
 *     MiCopyPagesIntoEnclave
 *     MiPrepareEnclaveMetadataPage
 *     MiReleaseEnclaveMetadataPage
 *     MiReturnReservedEnclavePages
 * Callees:
 *     MiInsertPageInFreeOrZeroedList
 *     MiLockPageInline
 *     MiUnlockPage
 */

__int64 __fastcall MiReturnEnclavePage(ULONG_PTR BugCheckParameter2)
{
  __int64 v2; // rsi
  unsigned __int8 v3; // bl

  v2 = 48 * BugCheckParameter2 - 0x220000000000LL;
  v3 = MiLockPageInline(v2);
  *(_QWORD *)(v2 + 24) &= 0xFFFFFF0000000000uLL;
  MiInsertPageInFreeOrZeroedList(BugCheckParameter2);
  return MiUnlockPage(v2, v3);
}
