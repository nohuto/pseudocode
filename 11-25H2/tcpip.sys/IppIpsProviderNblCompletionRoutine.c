/*
 * XREFs of IppIpsProviderNblCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     NetioRestoreNetBufferList
 */

void __fastcall IppIpsProviderNblCompletionRoutine(PNET_BUFFER_LIST CloneNetBufferList, ULONG Count, char a3)
{
  void (__fastcall *v3)(PNET_BUFFER_LIST, _QWORD, __int64); // rbp
  PEX_RUNDOWN_REF_CACHE_AWARE *v4; // rsi
  PNET_BUFFER_LIST v7; // rbx
  PNET_BUFFER_LIST Alignment; // rdi
  __int64 v9; // r8
  _NET_BUFFER_LIST *v10; // rdi
  NET_BUFFER *FirstNetBuffer; // rcx

  v3 = (void (__fastcall *)(PNET_BUFFER_LIST, _QWORD, __int64))CloneNetBufferList->ProtocolReserved[3];
  v4 = 0LL;
  v7 = CloneNetBufferList;
  if ( v3 )
  {
    Alignment = CloneNetBufferList;
    do
    {
      NetioRestoreNetBufferList((__int64)Alignment);
      Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
    }
    while ( Alignment );
    LOBYTE(v9) = a3;
    v3(v7, Count, v9);
  }
  do
  {
    v10 = (_NET_BUFFER_LIST *)v7->Link.Alignment;
    FirstNetBuffer = v7->FirstNetBuffer;
    if ( !v4 )
    {
      v4 = (PEX_RUNDOWN_REF_CACHE_AWARE *)FirstNetBuffer->ProtocolReserved[2];
    }
    if ( (HIDWORD(FirstNetBuffer->ProtocolReserved[1]) & 0x20) != 0 )
    {
      NetioFreeMdl((__int64)FirstNetBuffer->MdlChain);
    }
    NdisFreeCloneNetBufferList(v7, 2u);
    v7 = v10;
  }
  while ( v10 );
  ExReleaseRundownProtectionCacheAwareEx(v4[9], Count);
}
