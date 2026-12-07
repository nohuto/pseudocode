/*
 * XREFs of FlpFreeCloneNbls
 * Callers:
 *     FlFlsProviderCloneNbl
 *     FlpCloneNbl
 *     FlpFlsProviderNblCompletionRoutine
 * Callees:
 *     <none>
 */

void __fastcall FlpFreeCloneNbls(__int64 a1, __int64 a2, char a3, char a4)
{
  _NET_BUFFER_LIST *Alignment; // rdi
  _NET_BUFFER_LIST *v8; // rsi
  NET_BUFFER *FirstNetBuffer; // rbx
  __int64 ParentNetBufferList; // rcx

  if ( a2 )
  {
    Alignment = (_NET_BUFFER_LIST *)a2;
    do
    {
      v8 = Alignment;
      Alignment = (_NET_BUFFER_LIST *)Alignment->Link.Alignment;
      FirstNetBuffer = v8->FirstNetBuffer;
      v8->Link.Alignment = 0LL;
      if ( (HIDWORD(FirstNetBuffer->ProtocolReserved[1]) & 0x200) != 0 )
      {
        while ( FirstNetBuffer )
        {
          NetioFreeMdl((__int64)FirstNetBuffer->MdlChain);
          FirstNetBuffer = (NET_BUFFER *)FirstNetBuffer->Link.Alignment;
        }
      }
      if ( a3 )
      {
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u);
      }
      else
      {
        ParentNetBufferList = (__int64)v8->ParentNetBufferList;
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
