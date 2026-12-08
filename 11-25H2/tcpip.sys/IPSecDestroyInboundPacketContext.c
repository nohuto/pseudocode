/*
 * XREFs of IPSecDestroyInboundPacketContext
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue
 *     IPSecCleanupInboundPacketState
 *     IPsecDestroyReassemblyContext
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPsecPacketStateCloneInbound
 * Callees:
 *     IPSecClearNatShimContext
 *     IPSecDeRefSa
 *     PplFreeToLookasideList
 *     PplpLazyInitializeLookasideList
 *     WfpFreeToNPagedLookAsideList
 */

void __fastcall IPSecDestroyInboundPacketContext(_QWORD *Entry)
{
  void *v2; // rcx
  __int64 v3; // rdi
  char *v4; // rdi
  volatile signed __int32 *v5; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v6; // [rsp+38h] [rbp+10h] BYREF
  PVOID v7; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  IPSecClearNatShimContext((__int64)Entry);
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
      (_NPAGED_LOOKASIDE_LIST *)((char *)&unk_140229840 + 192 * *(unsigned __int8 *)(v3 + 1)),
      &v7);
    Entry[34] = 0LL;
  }
  v6 = (volatile signed __int32 *)Entry[1];
  if ( (*(_DWORD *)Entry & 8) != 0 )
  {
    v5 = (volatile signed __int32 *)Entry[70];
    v4 = (char *)qword_14022D8F0 + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v4[176] )
    {
      PplpLazyInitializeLookasideList((__int64)qword_14022D8F0, (__int64)(v4 + 64));
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v4 + 64), Entry);
  }
  else
  {
    PplFreeToLookasideList((__int64)qword_14022D8E0, Entry);
  }
  if ( v6 )
  {
    IPSecDeRefSa(4LL, &v6);
  }
  if ( v5 )
  {
    IPSecDeRefSa(4LL, &v5);
  }
}
