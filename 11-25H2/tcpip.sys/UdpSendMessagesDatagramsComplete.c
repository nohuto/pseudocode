/*
 * XREFs of UdpSendMessagesDatagramsComplete
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     NetioRestoreNetBuffer
 *     RtlAcquireWriteLock
 *     UdpCleanupEndpoint
 *     UdpEnqueueTimestamp
 */

void __fastcall UdpSendMessagesDatagramsComplete(_QWORD *a1, __int64 a2, unsigned __int8 a3)
{
  __int64 v5; // rdi
  __int64 v6; // r14
  __int64 v7; // rbx
  __int64 v8; // rbp
  __int64 v9; // r12
  _QWORD **v10; // rcx
  _QWORD *v11; // r13
  int v12; // eax
  signed __int64 v13; // rax
  bool v14; // cc
  signed __int64 v15; // rax
  signed __int64 v16; // rax
  signed __int64 v17; // rax
  __int64 v18; // rcx
  _QWORD *v19; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v21; // [rsp+70h] [rbp+8h]

  do
  {
    v5 = (__int64)a1;
    a1 = (_QWORD *)*a1;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v6 = *(_QWORD *)(v5 + 8);
    v7 = *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 10LL) + *(_QWORD *)(v5 + 16) + 16LL);
    v8 = *(_QWORD *)(v7 + 16);
    if ( v6 )
    {
      if ( *(_QWORD *)(v8 + 360) && (*(_DWORD *)(v5 + 128) & 0x10000) != 0 )
      {
        RtlAcquireWriteLock(*(_QWORD *)(v7 + 16), &LockHandle);
        v18 = *(_QWORD *)(v8 + 360);
        if ( v18 )
        {
          UdpEnqueueTimestamp(v18, *(_QWORD *)(v5 + 352), *(_DWORD *)(v7 + 52));
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      do
      {
        v9 = *(_QWORD *)v6;
        NetioRestoreNetBuffer((PNET_BUFFER)v6);
        v10 = **(_QWORD ****)(v6 + 32);
        if ( (*(_DWORD *)(v6 + 92) & 0x40) != 0 )
        {
          v11 = *v10;
          *v10 = 0LL;
          IoFreeMdl(**(PMDL **)(v6 + 32));
        }
        else
        {
          v11 = **(_QWORD ***)(v6 + 32);
        }
        **(_QWORD **)(v6 + 32) = 0LL;
        if ( (*(_DWORD *)(v6 + 92) & 0x80u) != 0 )
        {
          v19 = (_QWORD *)*v11;
          v21 = *(_QWORD **)(v6 + 32);
          if ( *v11 )
          {
            do
            {
              v21 = v11;
              v11 = v19;
              v19 = (_QWORD *)*v19;
            }
            while ( v19 );
          }
          NetioFreeMdl((__int64)v11);
          *v21 = 0LL;
        }
        if ( v6 != *(_QWORD *)(v5 + 8) )
        {
          NetioFreeNetBuffer(v6, a3);
        }
        v6 = v9;
      }
      while ( v9 );
    }
    v12 = *(_DWORD *)(v5 + 140);
    if ( v12 < 0 )
    {
      *(_DWORD *)(v7 + 48) = v12;
    }
    if ( *(_QWORD *)(v7 + 32) != v5 )
    {
      NetioFreeNetBufferList(v5, a3);
    }
    v13 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 40), 0xFFFFFFFFFFFFFFFFuLL);
    v14 = v13 <= 1;
    v15 = v13 - 1;
    if ( v14 )
    {
      if ( v15 )
      {
        goto LABEL_15;
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v7)(
        *(_QWORD *)(v7 + 8),
        *(unsigned int *)(v7 + 48),
        *(_QWORD *)(v7 + 24));
      NetioFreeNetBufferList(*(_QWORD *)(v7 + 32), a3);
      v16 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 16), 0xFFFFFFFFFFFFFFFFuLL);
      v14 = v16 <= 1;
      v17 = v16 - 1;
      if ( v14 )
      {
        if ( v17 )
        {
LABEL_15:
          __fastfail(0xEu);
        }
        UdpCleanupEndpoint(v8);
      }
    }
  }
  while ( a1 );
}
