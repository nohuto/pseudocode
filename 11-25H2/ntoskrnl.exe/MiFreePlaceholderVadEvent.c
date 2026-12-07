/*
 * XREFs of MiFreePlaceholderVadEvent
 * Callers:
 *     MiFreePlaceholderStorage
 *     MiReleaseVadEventBlocks
 * Callees:
 *     ExFreePoolWithTag
 *     PsReturnProcessNonPagedPoolQuota
 */

unsigned __int64 __fastcall MiFreePlaceholderVadEvent(__int64 a1)
{
  void *v1; // rcx
  ULONG_PTR v2; // rbx

  v1 = *(void **)(a1 + 8);
  v2 = 88LL;
  if ( v1 )
  {
    v2 = 152LL;
    ExFreePoolWithTag(v1, 0);
  }
  return PsReturnProcessNonPagedPoolQuota((ULONG_PTR)KeGetCurrentThread()->ApcState.Process, v2);
}
