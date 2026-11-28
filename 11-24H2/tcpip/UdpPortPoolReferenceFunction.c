/*
 * XREFs of UdpPortPoolReferenceFunction @ 0x14007EC10
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     IN6_IS_ADDR_TEREDO @ 0x14007FCC0 (IN6_IS_ADDR_TEREDO.c)
 *     McTemplateK0d_EtwWriteTransfer @ 0x140126730 (McTemplateK0d_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

char __fastcall UdpPortPoolReferenceFunction(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v8; // rax
  unsigned int v9; // ebp
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 (__fastcall *v13)(); // rax
  unsigned int v14; // r14d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v16[4]; // [rsp+38h] [rbp-20h] BYREF

  v4 = a1 - 120;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 120 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 - 120)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( (*(_DWORD *)(v4 + 24) & 4) == 0 )
    goto LABEL_16;
  if ( !a4 )
    goto LABEL_5;
  v8 = *(_QWORD *)(v4 + 40);
  v9 = 0;
  if ( v8 == a3 )
  {
    v10 = *(_QWORD *)(v4 + 232);
  }
  else if ( a3 == *(_QWORD *)(v4 + 256) )
  {
    v10 = *(_QWORD *)(v4 + 248);
  }
  else
  {
    v10 = 0LL;
  }
  v11 = *(_QWORD *)(v8 + 48);
  v12 = *(_QWORD *)(v4 + 104);
  v16[0] = v10;
  v16[1] = v12;
  v16[2] = a4;
  v13 = *(__int64 (__fastcall **)())(v11 + 56);
  if ( v13 != IpNlpFilterIndicationBySessionInformation )
  {
    if ( ((unsigned int (__fastcall *)(_QWORD *))v13)(v16) )
      goto LABEL_5;
    goto LABEL_16;
  }
  if ( (unsigned int)(*(_DWORD *)(a4 + 24) - 3) <= 1 && v12 && *(_QWORD *)(v12 + 8) != *(_QWORD *)(a4 + 8) )
    goto LABEL_16;
  if ( !v10 )
    goto LABEL_5;
  if ( !v12 && *(_QWORD *)v10 )
  {
    v14 = *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v10 + 112));
    while ( v9 != **(_DWORD **)v10 )
    {
      if ( *(_DWORD *)(*(_QWORD *)v10 + 4LL * v9 + 4) == v14 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v10 + 120));
        goto LABEL_14;
      }
      ++v9;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 120));
    if ( (byte_1402339CF & 0x20) != 0 )
      McTemplateK0d_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_INDICATION_FILTERED_FOR_IFLIST,
        &MICROSOFT_TCPIP_PROVIDER,
        v14,
        LockHandle.LockQueue.Next,
        LockHandle.LockQueue.Lock,
        *(_QWORD *)&LockHandle.OldIrql);
    goto LABEL_16;
  }
LABEL_14:
  if ( *(_BYTE *)(v10 + 48) != 10 && (unsigned __int8)IN6_IS_ADDR_TEREDO(**(_QWORD **)(a4 + 16)) )
  {
LABEL_16:
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
    return 0;
  }
LABEL_5:
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v4 + 16)) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
  return 1;
}
