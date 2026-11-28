/*
 * XREFs of DeallocateLocalIndexCcb @ 0x1400D2700
 * Callers:
 *     NtfsQueryDirectory @ 0x1401DF6A0 (NtfsQueryDirectory.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtOfsFreeReadContext @ 0x14018D180 (NtOfsFreeReadContext.c)
 */

void __fastcall DeallocateLocalIndexCcb(PVOID Entry)
{
  void *v2; // rcx
  void *v3; // rcx
  __int64 v4; // rax
  void *v5; // rcx

  v2 = (void *)*((_QWORD *)Entry + 19);
  if ( v2 )
  {
    if ( (*((_DWORD *)Entry + 1) & 0x1000000) != 0 )
      NtOfsFreeReadContext(v2);
    else
      ExFreePoolWithTag(v2, 0);
    *((_QWORD *)Entry + 19) = 0LL;
    ClearFlagInterlocked((unsigned int *)Entry + 1, 0x1000000);
    *((_QWORD *)Entry + 19) = 0LL;
  }
  v3 = (void *)*((_QWORD *)Entry + 21);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    *((_QWORD *)Entry + 21) = 0LL;
  }
  v4 = *((_QWORD *)Entry + 17);
  if ( v4 )
  {
    v5 = *(void **)(v4 + 96);
    if ( v5 != (void *)(v4 + 112) )
      ExFreePoolWithTag(v5, 0);
    ExFreeToLookasideListEx(&NtfsIndexContextLookasideList, *((PVOID *)Entry + 17));
    *((_QWORD *)Entry + 17) = 0LL;
  }
  *(_WORD *)Entry = 0;
  ExFreeToLookasideListEx(&NtfsCcbLookasideList, Entry);
}
