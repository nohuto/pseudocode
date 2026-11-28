/*
 * XREFs of IPSecDestroyInboundPacketContext @ 0x14027441C
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x14001AD5C (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecDestroyReassemblyContext @ 0x140064F70 (IPsecDestroyReassemblyContext.c)
 *     IPSecCleanupInboundPacketState @ 0x140273CA8 (IPSecCleanupInboundPacketState.c)
 *     IPsecPacketStateCloneInbound @ 0x140274170 (IPsecPacketStateCloneInbound.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027A208 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x14010F6C4 (WfpFreeToNPagedLookAsideList.c)
 *     IPSecClearNatShimContext @ 0x140274558 (IPSecClearNatShimContext.c)
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 */

void __fastcall IPSecDestroyInboundPacketContext(_QWORD *Entry)
{
  void *v2; // rcx
  __int64 v3; // rdi
  char *v4; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF
  PVOID v7; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  IPSecClearNatShimContext();
  v2 = (void *)Entry[33];
  v3 = Entry[35];
  if ( v2 )
  {
    BCryptDestroyHash(v2);
    Entry[33] = 0LL;
  }
  if ( Entry[34] )
  {
    v7 = (PVOID)Entry[34];
    WfpFreeToNPagedLookAsideList(
      (struct _NPAGED_LOOKASIDE_LIST *)((char *)&unk_140229840 + 192 * *(unsigned __int8 *)(v3 + 1)),
      &v7);
    Entry[34] = 0LL;
  }
  v6 = Entry[1];
  if ( (*(_DWORD *)Entry & 8) != 0 )
  {
    v5 = Entry[70];
    v4 = (char *)qword_14022D8F0 + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v4[176] )
      PplpLazyInitializeLookasideList((__int64)qword_14022D8F0, (__int64)(v4 + 64));
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v4 + 64), Entry);
  }
  else
  {
    PplFreeToLookasideList((__int64)qword_14022D8E0, Entry);
  }
  if ( v6 )
    IPSecDeRefSa(4LL, &v6);
  if ( v5 )
    IPSecDeRefSa(4LL, &v5);
}
