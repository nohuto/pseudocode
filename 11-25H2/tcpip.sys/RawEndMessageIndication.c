/*
 * XREFs of RawEndMessageIndication
 * Callers:
 *     RawDeliverDatagrams
 *     RawTlProviderReleaseIndicationList
 * Callees:
 *     PplpLazyInitializeLookasideList
 */

void __fastcall RawEndMessageIndication(PVOID *Entry)
{
  PVOID *v2; // rdi
  PVOID v3; // rcx
  unsigned __int64 v4; // rsi

  do
  {
    v2 = Entry;
    Entry = (PVOID *)*Entry;
    NetioDereferenceNetBufferList((__int64)v2[9], 0LL);
    v3 = v2[4];
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 0);
    }
    v4 = RawMessageIndicationPool + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
    if ( !*(_BYTE *)(v4 + 176) )
    {
      PplpLazyInitializeLookasideList(RawMessageIndicationPool, v4 + 64);
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v4 + 64), v2);
  }
  while ( Entry );
}
