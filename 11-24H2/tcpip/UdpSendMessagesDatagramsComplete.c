/*
 * XREFs of UdpSendMessagesDatagramsComplete @ 0x140064970
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBuffer @ 0x140064B80 (NetioRestoreNetBuffer.c)
 *     UdpCleanupEndpoint @ 0x140064C18 (UdpCleanupEndpoint.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     UdpEnqueueTimestamp @ 0x140158D30 (UdpEnqueueTimestamp.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UdpSendMessagesDatagramsComplete(_QWORD *a1, __int64 a2, unsigned __int8 a3)
{
  _QWORD *v5; // rdi
  struct _NET_BUFFER *v6; // r14
  __int64 v7; // rbx
  __int64 v8; // rbp
  struct _NET_BUFFER *Alignment; // r12
  struct _MDL *Next; // rcx
  struct _MDL *v11; // r13
  int v12; // eax
  signed __int64 v13; // rax
  bool v14; // cc
  __int64 result; // rax
  signed __int64 v16; // rax
  __int64 v17; // rcx
  struct _MDL *v18; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *i; // [rsp+70h] [rbp+8h]

  do
  {
    v5 = a1;
    a1 = (_QWORD *)*a1;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v6 = (struct _NET_BUFFER *)v5[1];
    v7 = *(_QWORD *)(*(unsigned __int16 *)(v5[2] + 10LL) + v5[2] + 16LL);
    v8 = *(_QWORD *)(v7 + 16);
    if ( v6 )
    {
      if ( *(_QWORD *)(v8 + 360) && (v5[16] & 0x10000) != 0 )
      {
        RtlAcquireWriteLock(*(_QWORD *)(v7 + 16), &LockHandle);
        v17 = *(_QWORD *)(v8 + 360);
        if ( v17 )
          UdpEnqueueTimestamp(v17, v5[44], *(unsigned int *)(v7 + 52));
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      do
      {
        Alignment = (struct _NET_BUFFER *)v6->Link.Alignment;
        NetioRestoreNetBuffer(v6);
        Next = v6->MdlChain->Next;
        if ( (HIDWORD(v6->ProtocolReserved[1]) & 0x40) != 0 )
        {
          v11 = Next->Next;
          Next->Next = 0LL;
          IoFreeMdl(v6->MdlChain->Next);
        }
        else
        {
          v11 = v6->MdlChain->Next;
        }
        v6->MdlChain->Next = 0LL;
        if ( (HIDWORD(v6->ProtocolReserved[1]) & 0x80u) != 0 )
        {
          v18 = v11->Next;
          for ( i = &v6->MdlChain->Next; v18; v18 = v18->Next )
          {
            i = &v11->Next;
            v11 = v18;
          }
          NetioFreeMdl(v11);
          *i = 0LL;
        }
        if ( v6 != (struct _NET_BUFFER *)v5[1] )
          NetioFreeNetBuffer(v6, a3);
        v6 = Alignment;
      }
      while ( Alignment );
    }
    v12 = *((_DWORD *)v5 + 35);
    if ( v12 < 0 )
      *(_DWORD *)(v7 + 48) = v12;
    if ( *(_QWORD **)(v7 + 32) != v5 )
      NetioFreeNetBufferList(v5, a3);
    v13 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 40), 0xFFFFFFFFFFFFFFFFuLL);
    v14 = v13 <= 1;
    result = v13 - 1;
    if ( v14 )
    {
      if ( result )
        goto LABEL_15;
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v7)(
        *(_QWORD *)(v7 + 8),
        *(unsigned int *)(v7 + 48),
        *(_QWORD *)(v7 + 24));
      NetioFreeNetBufferList(*(_QWORD *)(v7 + 32), a3);
      v16 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 16), 0xFFFFFFFFFFFFFFFFuLL);
      v14 = v16 <= 1;
      result = v16 - 1;
      if ( v14 )
      {
        if ( result )
LABEL_15:
          __fastfail(0xEu);
        result = UdpCleanupEndpoint(v8);
      }
    }
  }
  while ( a1 );
  return result;
}
