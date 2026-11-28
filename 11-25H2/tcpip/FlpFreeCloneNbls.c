/*
 * XREFs of FlpFreeCloneNbls @ 0x1401A1CF4
 * Callers:
 *     FlFlsProviderCloneNbl @ 0x1401A0920 (FlFlsProviderCloneNbl.c)
 *     FlpCloneNbl @ 0x1401A1698 (FlpCloneNbl.c)
 *     FlpFlsProviderNblCompletionRoutine @ 0x1401A1CA0 (FlpFlsProviderNblCompletionRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpFreeCloneNbls(__int64 a1, struct _NET_BUFFER_LIST *a2, char a3, char a4)
{
  struct _NET_BUFFER_LIST *Alignment; // rdi
  struct _NET_BUFFER_LIST *v8; // rsi
  PNET_BUFFER FirstNetBuffer; // rbx
  PNET_BUFFER_LIST ParentNetBufferList; // rcx

  if ( a2 )
  {
    Alignment = a2;
    do
    {
      v8 = Alignment;
      Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
      FirstNetBuffer = v8->FirstNetBuffer;
      v8->Link.Alignment = 0LL;
      if ( (HIDWORD(FirstNetBuffer->ProtocolReserved[1]) & 0x200) != 0 )
      {
        while ( FirstNetBuffer )
        {
          NetioFreeMdl(FirstNetBuffer->MdlChain);
          FirstNetBuffer = (PNET_BUFFER)FirstNetBuffer->Link.Alignment;
        }
      }
      if ( a3 )
      {
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u);
      }
      else
      {
        ParentNetBufferList = v8->ParentNetBufferList;
        if ( ParentNetBufferList )
        {
          LOBYTE(a2) = a4;
          NetioDereferenceNetBufferList(ParentNetBufferList, a2);
        }
      }
      NdisFreeCloneNetBufferList(v8, 2u);
    }
    while ( Alignment );
  }
}
