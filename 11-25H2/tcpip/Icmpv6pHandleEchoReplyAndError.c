/*
 * XREFs of Icmpv6pHandleEchoReplyAndError @ 0x14011F914
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x14010A610 (Icmpv6ReceiveDatagrams.c)
 *     Icmpv6ReceiveControlMessage @ 0x14012D450 (Icmpv6ReceiveControlMessage.c)
 * Callees:
 *     IppInsertEchoRequest @ 0x1400D0A08 (IppInsertEchoRequest.c)
 *     IppFindEchoRequestForReply @ 0x1400D1584 (IppFindEchoRequestForReply.c)
 *     IppRemoveEchoRequest @ 0x1400D15DC (IppRemoveEchoRequest.c)
 *     IppNotifyEchoRequestChange @ 0x1400D1614 (IppNotifyEchoRequestChange.c)
 *     IppDereferenceEchoRequest @ 0x1400D1750 (IppDereferenceEchoRequest.c)
 *     LogIcmpReceiveDrop @ 0x1400D281C (LogIcmpReceiveDrop.c)
 */

void __fastcall Icmpv6pHandleEchoReplyAndError(
        unsigned __int8 a1,
        unsigned __int8 a2,
        int a3,
        __int64 a4,
        LARGE_INTEGER PerformanceFrequency)
{
  LARGE_INTEGER v5; // rbp
  __int64 v6; // r14
  int v8; // r13d
  int v10; // r15d
  struct _NET_BUFFER *v11; // rdi
  KIRQL v12; // r12
  __int64 v13; // rdx
  __int64 *EchoRequestForReply; // rax
  __int64 v15; // rbx
  __int64 v16; // r14
  unsigned int v17; // ecx
  LARGE_INTEGER v18; // rax
  __int64 DataLength; // rax
  __int64 v20; // rdx
  KIRQL v21; // r10
  char v23; // [rsp+90h] [rbp+18h] BYREF
  __int64 v24; // [rsp+98h] [rbp+20h] BYREF

  v5 = PerformanceFrequency;
  v6 = *(_QWORD *)(a4 + 8);
  v8 = a2;
  v10 = 0;
  v11 = *(struct _NET_BUFFER **)(v6 + 8);
  PerformanceFrequency.QuadPart = 0LL;
  v24 = 0LL;
  v23 = 0;
  *(_DWORD *)(v6 + 140) = 0;
  if ( v5.QuadPart )
    a3 = *(_DWORD *)(v5.QuadPart + 4);
  v12 = KeAcquireSpinLockRaiseToDpc(&qword_1402261F0);
  EchoRequestForReply = IppFindEchoRequestForReply((__int64)&unk_140226180, v13, *(_QWORD *)(a4 + 200), a3);
  v15 = (__int64)EchoRequestForReply;
  if ( EchoRequestForReply )
  {
    IppRemoveEchoRequest((__int64)EchoRequestForReply);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v15);
    KeAcquireSpinLockAtDpcLevel(&qword_140226200);
    RtlCleanupTimerWheelEntry(qword_1402261F8, v15 + 32, &v23);
    KeReleaseSpinLockFromDpcLevel(&qword_140226200);
    KeReleaseSpinLockFromDpcLevel(&qword_1402261F0);
    v16 = *(_QWORD *)(a4 + 280);
    v17 = v11->CurrentMdlOffset + 8;
    if ( v17 >= *(_DWORD *)(v11->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v11, 8u, 0, 0LL);
    }
    else
    {
      v11->DataOffset += 8;
      v11->DataLength -= 8;
      v11->CurrentMdlOffset = v17;
    }
    *(_DWORD *)(a4 + 48) += 8;
    if ( v5.QuadPart || *(_DWORD *)(v15 + 172) >= v11->DataLength + *(_DWORD *)(v15 + 192) )
    {
      *(_OWORD *)(v15 + 148) = *(_OWORD *)(v16 + 8);
      *(_DWORD *)(v15 + 164) = *(_DWORD *)(a4 + 272);
      v18 = KeQueryPerformanceCounter(&PerformanceFrequency);
      *(_BYTE *)(v15 + 140) = *(_BYTE *)(v16 + 7);
      *(_BYTE *)(v15 + 141) = 16 * *(_BYTE *)v16 + ((*(_DWORD *)v16 >> 12) & 0xC);
      *(_DWORD *)(v15 + 144) = 1000 * (v18.QuadPart - *(_QWORD *)(v15 + 80)) / PerformanceFrequency.QuadPart;
      if ( v5.QuadPart )
        DataLength = 0LL;
      else
        DataLength = v11->DataLength;
      *(_DWORD *)(v15 + 136) = DataLength;
      if ( v5.QuadPart )
      {
        v10 = -1073741823;
        *(_DWORD *)(v15 + 128) = a1;
        *(_DWORD *)(v15 + 124) = 1;
        *(_DWORD *)(v15 + 132) = v8;
      }
      else if ( v11->DataLength )
      {
        RtlCopyMdlToMdl(
          v11->Link.Region,
          v11->CurrentMdlOffset,
          *(_QWORD *)(v15 + 72),
          *(unsigned int *)(v15 + 192),
          DataLength,
          &v24);
      }
    }
    else
    {
      v10 = -1073741789;
      LogIcmpReceiveDrop((int)&Ipv6Global, a1, v8, 15, -1073741789, (_QWORD *)a4, 0, -536854075);
    }
    MmUnlockPages(*(PMDL *)(v15 + 72));
    IoFreeMdl(*(PMDL *)(v15 + 72));
    *(_QWORD *)(v15 + 72) = 0LL;
    *(_DWORD *)(v15 + 120) = v10;
    *(_DWORD *)(v15 + 68) |= 1u;
    if ( (unsigned int)IppNotifyEchoRequestChange(v15) )
    {
      _InterlockedIncrement(dword_140226210);
      KeReleaseSpinLock((PKSPIN_LOCK)v15, v12);
      KeAcquireSpinLockRaiseToDpc(&qword_1402261F0);
      IppInsertEchoRequest((__int64)&unk_140226180, v20, v15);
      KeReleaseSpinLock(&qword_1402261F0, v21);
    }
    else
    {
      *(_DWORD *)(v15 + 68) |= 6u;
      KeReleaseSpinLock((PKSPIN_LOCK)v15, v12);
      IppDereferenceEchoRequest((PVOID)v15);
    }
  }
  else
  {
    KeReleaseSpinLock(&qword_1402261F0, v12);
    *(_DWORD *)(v6 + 140) = -1073741250;
    LogIcmpReceiveDrop((int)&Ipv6Global, a1, v8, 14, -1073741250, (_QWORD *)a4, 8, -536854075);
  }
}
