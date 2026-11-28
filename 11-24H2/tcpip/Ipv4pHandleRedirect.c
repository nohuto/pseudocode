/*
 * XREFs of Ipv4pHandleRedirect @ 0x140125388
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1400DC5F0 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     Ipv4AddressType @ 0x140014B20 (Ipv4AddressType.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     LogIcmpReceiveDrop @ 0x1400D58FC (LogIcmpReceiveDrop.c)
 *     IppRedirectPath @ 0x1401255BC (IppRedirectPath.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv4pHandleRedirect(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  struct _NET_BUFFER *v5; // rdi
  _BYTE *v6; // r15
  int v7; // esi
  unsigned int v8; // ecx
  const UCHAR *DataBuffer; // r14
  __int64 v10; // rdi
  int v11; // r9d
  int v12; // edx
  __int64 v13; // rax
  __int64 result; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-78h] BYREF
  __int128 Storage; // [rsp+58h] [rbp-60h] BYREF
  int v17; // [rsp+68h] [rbp-50h]

  v2 = *(_QWORD *)(a2 + 224);
  v5 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  v6 = *(_BYTE **)(*(_QWORD *)(a2 + 216) + 8LL);
  Storage = 0LL;
  v17 = 0;
  v7 = 8;
  if ( !byte_140220600 || (v6[392] & 0x10) != 0 )
  {
    v12 = -536854103;
    v11 = 28;
    goto LABEL_10;
  }
  v8 = v5->CurrentMdlOffset + 8;
  if ( v8 >= *(_DWORD *)(v5->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v5, 8u, 0, 0LL);
  }
  else
  {
    v5->DataOffset += 8;
    v5->DataLength -= 8;
    v5->CurrentMdlOffset = v8;
  }
  *(_DWORD *)(a2 + 48) += 8;
  v7 = 0;
  if ( v5->DataLength < 0x14 )
  {
    v12 = -536854102;
    v11 = 6;
    goto LABEL_10;
  }
  DataBuffer = (const UCHAR *)NdisGetDataBuffer(v5, 0x14u, &Storage, 4u, 0);
  if ( Ipv4AddressType(DataBuffer + 16) != NlatUnicast || Ipv4AddressType((const UCHAR *)(a1 + 4)) != NlatUnicast )
  {
    v12 = -536854101;
    v11 = 31;
    goto LABEL_10;
  }
  v10 = IppRedirectPath(v2, *(_QWORD *)(a2 + 216), DataBuffer + 16, *(_QWORD *)(a2 + 24), a1 + 4);
  if ( !v10 )
  {
    v11 = 35;
    v12 = -536854100;
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741670;
LABEL_10:
    v13 = *(_QWORD *)(a2 + 8);
    if ( *(int *)(v13 + 140) >= 0 )
      *(_DWORD *)(v13 + 140) = -1073741285;
    return LogIcmpReceiveDrop(
             *(_QWORD *)(*(_QWORD *)v6 + 40LL),
             5,
             *(_BYTE *)(a1 + 1),
             v11,
             *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
             (_QWORD *)a2,
             v7,
             v12);
  }
  if ( *(_DWORD *)(a1 + 4) != *((_DWORD *)DataBuffer + 4) )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    RtlAcquireWriteLock((__int64)(v6 + 376), &LockHandle);
    *(_BYTE *)(v10 + 81) |= 2u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  IppDereferenceNeighbor((volatile signed __int64 *)v10);
  result = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(result + 140) = 0;
  return result;
}
