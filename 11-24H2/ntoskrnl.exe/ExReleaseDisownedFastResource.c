/*
 * XREFs of ExReleaseDisownedFastResource
 * Callers:
 *     DifExReleaseDisownedFastResourceWrapper
 * Callees:
 *     ExpReleaseDisownedFastResourceExclusive
 *     ExpReleaseDisownedFastResourceShared
 *     KeBugCheckEx
 */

LONG_PTR __fastcall ExReleaseDisownedFastResource(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3)
{
  unsigned __int8 CurrentIrql; // al
  struct _KTHREAD *CurrentThread; // r8

  if ( (*(_QWORD *)BugCheckParameter2 & 1) != 0 )
  {
    BugCheckParameter3 = BugCheckParameter2 + 64;
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 26) & 1) == 0 )
  {
    KeBugCheckEx(0x1C6u, 3uLL, BugCheckParameter2, 0LL, 0LL);
  }
  CurrentIrql = KeGetCurrentIrql();
  CurrentThread = KeGetCurrentThread();
  if ( CurrentIrql > 2u )
  {
    KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2uLL, 0LL);
  }
  if ( !CurrentIrql && (CurrentThread->MiscFlags & 0x400) == 0 && !CurrentThread->WaitBlock[3].SpareLong )
  {
    KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 37) & 2) == 0 && *(_QWORD *)(BugCheckParameter3 + 24) != BugCheckParameter2 )
  {
    KeBugCheckEx(0x1C6u, 0xCuLL, BugCheckParameter2, BugCheckParameter3, *(_QWORD *)(BugCheckParameter3 + 24));
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 16) & 1) == 0 )
  {
    KeBugCheckEx(0x1C6u, 0xDuLL, BugCheckParameter3, 0LL, 0LL);
  }
  if ( (*(_QWORD *)BugCheckParameter2 & 1) != 0 )
  {
    return ExpReleaseDisownedFastResourceExclusive(BugCheckParameter2, BugCheckParameter3);
  }
  else
  {
    return ExpReleaseDisownedFastResourceShared(BugCheckParameter2, BugCheckParameter3);
  }
}
