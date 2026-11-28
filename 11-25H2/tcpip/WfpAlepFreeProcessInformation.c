/*
 * XREFs of WfpAlepFreeProcessInformation @ 0x14008A38C
 * Callers:
 *     WfpAlepProcessInformationCleanup @ 0x14008A630 (WfpAlepProcessInformationCleanup.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 */

void __fastcall WfpAlepFreeProcessInformation(PVOID *Entry)
{
  __int64 v2; // rcx
  PVOID v3; // rsi
  unsigned __int64 v4; // rdi
  char *v5; // rdi

  ObfDereferenceObject(*Entry);
  v2 = (__int64)Entry[3];
  if ( v2 )
  {
    v3 = Entry[2];
    v4 = v2 + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
    if ( !*(_BYTE *)(v4 + 176) )
      PplpLazyInitializeLookasideList(v2, v4 + 64);
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v4 + 64), v3);
  }
  else
  {
    WfpPoolFree(Entry + 2);
  }
  WfpPoolFree(Entry + 6);
  v5 = (char *)processTableLookasideList + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v5[176] )
    PplpLazyInitializeLookasideList((__int64)processTableLookasideList, (__int64)(v5 + 64));
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v5 + 64), Entry);
}
