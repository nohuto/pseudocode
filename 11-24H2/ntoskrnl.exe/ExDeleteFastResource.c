/*
 * XREFs of ExDeleteFastResource
 * Callers:
 *     <none>
 * Callees:
 *     ExpIsFastResourceOwned
 *     KeBugCheckEx
 */

__int64 __fastcall ExDeleteFastResource(ULONG_PTR BugCheckParameter2)
{
  unsigned __int8 CurrentIrql; // al
  ULONG_PTR v2; // rcx
  __int64 result; // rax

  if ( (*(_BYTE *)(BugCheckParameter2 + 26) & 1) == 0 )
  {
    KeBugCheckEx(0x1C6u, 3uLL, BugCheckParameter2, 0LL, 0LL);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql > 1u )
  {
    KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 1uLL, 0LL);
  }
  if ( ExpIsFastResourceOwned((_QWORD *)BugCheckParameter2) )
  {
    KeBugCheckEx(0x1C6u, 4uLL, v2, 0LL, 0LL);
  }
  result = 65470LL;
  *(_WORD *)(v2 + 26) &= 0xFFBEu;
  return result;
}
