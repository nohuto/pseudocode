/*
 * XREFs of Icmpv4pHandleEchoReplyAndError @ 0x1400D112C
 * Callers:
 *     Icmpv4ReceiveControlMessage @ 0x1400D0C60 (Icmpv4ReceiveControlMessage.c)
 *     Icmpv4ReceiveDatagrams @ 0x1400D9510 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppInsertEchoRequest @ 0x1400D0A08 (IppInsertEchoRequest.c)
 *     IppFindEchoRequestForReply @ 0x1400D1584 (IppFindEchoRequestForReply.c)
 *     IppRemoveEchoRequest @ 0x1400D15DC (IppRemoveEchoRequest.c)
 *     IppNotifyEchoRequestChange @ 0x1400D1614 (IppNotifyEchoRequestChange.c)
 *     IppDereferenceEchoRequest @ 0x1400D1750 (IppDereferenceEchoRequest.c)
 *     LogIcmpReceiveDrop @ 0x1400D281C (LogIcmpReceiveDrop.c)
 */

void __fastcall Icmpv4pHandleEchoReplyAndError(
        unsigned __int8 a1,
        unsigned __int8 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rbp
  __int64 v6; // r14
  int v8; // r12d
  int v10; // r13d
  int v11; // r15d
  struct _NET_BUFFER *v12; // rdi
  __int64 v13; // rdx
  __int64 EchoRequestForReply; // rax
  __int64 v15; // rbx
  __int64 v16; // r14
  unsigned int v17; // ecx
  LARGE_INTEGER v18; // rax
  char v19; // dl
  char v20; // cl
  int v21; // eax
  __int64 v22; // rax
  __int64 v23; // rdx
  KIRQL v24; // r10
  _QWORD v25[9]; // [rsp+40h] [rbp-48h] BYREF
  KIRQL NewIrql; // [rsp+A0h] [rbp+18h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+A8h] [rbp+20h] BYREF

  v5 = a5;
  v6 = *(_QWORD *)(a4 + 8);
  v8 = a2;
  v10 = a1;
  v11 = 0;
  v12 = *(struct _NET_BUFFER **)(v6 + 8);
  PerformanceFrequency.QuadPart = 0LL;
  v25[0] = 0LL;
  LOBYTE(a5) = 0;
  *(_DWORD *)(v6 + 140) = 0;
  if ( v5 )
    a3 = *(_DWORD *)(v5 + 4);
  NewIrql = KeAcquireSpinLockRaiseToDpc(&qword_14021F7F0);
  EchoRequestForReply = IppFindEchoRequestForReply(&unk_14021F780, v13, *(_QWORD *)(a4 + 200), a3);
  v15 = EchoRequestForReply;
  if ( !EchoRequestForReply )
  {
    KeReleaseSpinLock(&qword_14021F7F0, NewIrql);
    *(_DWORD *)(v6 + 140) = -1073741250;
    LogIcmpReceiveDrop((int)&Ipv4Global, v10, v8, 14, -1073741250, a4, 8, -536854127);
    return;
  }
  IppRemoveEchoRequest(EchoRequestForReply);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v15);
  KeAcquireSpinLockAtDpcLevel(&qword_14021F800);
  RtlCleanupTimerWheelEntry(qword_14021F7F8, v15 + 32, &a5);
  KeReleaseSpinLockFromDpcLevel(&qword_14021F800);
  KeReleaseSpinLockFromDpcLevel(&qword_14021F7F0);
  v16 = *(_QWORD *)(a4 + 280);
  v17 = v12->CurrentMdlOffset + 8;
  if ( v17 >= *(_DWORD *)(v12->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v12, 8u, 0, 0LL);
  }
  else
  {
    v12->DataOffset += 8;
    v12->DataLength -= 8;
    v12->CurrentMdlOffset = v17;
  }
  *(_DWORD *)(a4 + 48) += 8;
  if ( v5
    || *(unsigned int *)(v15 + 164) >= (unsigned __int64)(v12->DataLength
                                                        + *(_DWORD *)(v15 + 184)
                                                        + (unsigned __int8)(4 * (*(_BYTE *)v16 & 0xF)))
                                     - 20 )
  {
    *(_DWORD *)(v15 + 148) = *(_DWORD *)(v16 + 12);
    v18 = KeQueryPerformanceCounter(&PerformanceFrequency);
    *(_BYTE *)(v15 + 140) = *(_BYTE *)(v16 + 8);
    *(_BYTE *)(v15 + 141) = *(_BYTE *)(v16 + 1) >> 2;
    v19 = *(_BYTE *)(v15 + 152) ^ (*(_BYTE *)(v15 + 152) ^ (4 * (*(_WORD *)(v16 + 6) >> 5))) & 4;
    *(_BYTE *)(v15 + 152) = v19;
    *(_BYTE *)(v15 + 152) = v19 ^ (v19 ^ (2 * (*(_WORD *)(v16 + 6) >> 6))) & 2;
    if ( v5 )
    {
      *(_DWORD *)(v15 + 136) = 0;
      v20 = 0;
    }
    else
    {
      *(_DWORD *)(v15 + 136) = v12->DataLength;
      v20 = 4 * (*(_BYTE *)v16 & 0xF) - 20;
    }
    *(_BYTE *)(v15 + 153) = v20;
    *(_DWORD *)(v15 + 144) = 1000 * (v18.QuadPart - *(_QWORD *)(v15 + 80)) / PerformanceFrequency.QuadPart;
    if ( v5 )
    {
      *(_DWORD *)(v15 + 128) = v10;
      v21 = 1;
      *(_DWORD *)(v15 + 132) = v8;
      v11 = -1073741823;
    }
    else
    {
      v21 = 0;
    }
    *(_DWORD *)(v15 + 124) = v21;
    if ( v5 )
      goto LABEL_17;
    v22 = *(unsigned int *)(v15 + 136);
    if ( (_DWORD)v22 )
    {
      RtlCopyMdlToMdl(
        v12->Link.Region,
        v12->CurrentMdlOffset,
        *(_QWORD *)(v15 + 72),
        *(unsigned int *)(v15 + 184),
        v22,
        v25);
      goto LABEL_15;
    }
    if ( *(_BYTE *)(v15 + 153) )
    {
LABEL_15:
      if ( *(_BYTE *)(v15 + 153) )
        RtlCopyBufferToMdl(
          v16 + 20,
          *(_QWORD *)(v15 + 72),
          (unsigned int)(*(_DWORD *)(v15 + 184) + *(_DWORD *)(v15 + 136)),
          *(unsigned __int8 *)(v15 + 153),
          v25);
    }
  }
  else
  {
    v11 = -1073741789;
    LogIcmpReceiveDrop((int)&Ipv4Global, v10, v8, 15, -1073741789, a4, 0, -536854127);
  }
LABEL_17:
  MmUnlockPages(*(PMDL *)(v15 + 72));
  IoFreeMdl(*(PMDL *)(v15 + 72));
  *(_QWORD *)(v15 + 72) = 0LL;
  *(_DWORD *)(v15 + 120) = v11;
  *(_DWORD *)(v15 + 68) |= 1u;
  if ( (unsigned int)IppNotifyEchoRequestChange(v15) )
  {
    _InterlockedIncrement(dword_14021F810);
    KeReleaseSpinLock((PKSPIN_LOCK)v15, NewIrql);
    KeAcquireSpinLockRaiseToDpc(&qword_14021F7F0);
    IppInsertEchoRequest((__int64)&unk_14021F780, v23, v15);
    KeReleaseSpinLock(&qword_14021F7F0, v24);
  }
  else
  {
    *(_DWORD *)(v15 + 68) |= 6u;
    KeReleaseSpinLock((PKSPIN_LOCK)v15, NewIrql);
    IppDereferenceEchoRequest((PVOID)v15);
  }
}
