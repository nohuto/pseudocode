/*
 * XREFs of NtfsAllocateFromPerProcessorLookasideList @ 0x14001CEE0
 * Callers:
 *     NtfsNonCachedIo @ 0x140214C90 (NtfsNonCachedIo.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsAllocateFromPerProcessorLookasideList(__int64 a1)
{
  unsigned int LockArray_high; // eax
  __int64 v2; // rbx
  _QWORD *result; // rax

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( LockArray_high >= NtfsNumberProcessors )
    LockArray_high %= (unsigned int)NtfsNumberProcessors;
  v2 = LockArray_high;
  result = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(a1 + 96LL * LockArray_high));
  if ( result )
    *result++ = v2;
  return result;
}
