/*
 * XREFs of TxfTransSwitchLoggingMode
 * Callers:
 *     TxfFsctlModifyRm
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCleanupIrpContext
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPurgeFileRecordCache
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 *     TxfDereferenceTransaction
 *     TxfHardErrorFcn
 *     TxfTransFreeze
 *     TxfTransWriteLogArray
 */

__int64 __fastcall TxfTransSwitchLoggingMode(__int64 a1, int a2)
{
  ULONG_PTR v4; // rax
  int v5; // eax
  NTSTATUS appended; // ebx
  unsigned int v7; // r8d
  unsigned int v8; // r9d
  char v10; // [rsp+50h] [rbp-388h]
  NTSTATUS v11; // [rsp+54h] [rbp-384h] BYREF
  char v12; // [rsp+58h] [rbp-380h]
  __int64 v13; // [rsp+60h] [rbp-378h]
  CLFS_WRITE_ENTRY v14; // [rsp+68h] [rbp-370h] BYREF
  int v15; // [rsp+78h] [rbp-360h]
  CLFS_WRITE_ENTRY v16; // [rsp+80h] [rbp-358h] BYREF
  LONGLONG rgcbReservation[2]; // [rsp+90h] [rbp-348h] BYREF
  _OWORD v18[2]; // [rsp+A0h] [rbp-338h] BYREF
  __int64 v19; // [rsp+C0h] [rbp-318h]
  _DWORD v20[20]; // [rsp+D0h] [rbp-308h] BYREF
  __int64 v21[82]; // [rsp+120h] [rbp-2B8h] BYREF

  v13 = a1;
  memset(v18, 0, sizeof(v18));
  v19 = 0LL;
  v10 = 0;
  v12 = 0;
  memset(v20, 0, sizeof(v20));
  v11 = 0;
  v14.Buffer = v21;
  memset(v21, 0, 0x288uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v14) )
  {
    *((_WORD *)v14.Buffer + 1) = 648;
  }
  NtfsSetIrpContextVcb((__int64)v21, *(_QWORD *)(*(_QWORD *)(a1 + 208) + 16LL));
  v4 = NtfsInitializeTopLevelIrp((__int64)v18, 3, v21[12]);
  NtfsUpdateIrpContextWithTopLevel((__int64)v21, v4);
  HIDWORD(v21[1]) |= 0x10001u;
  if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
  {
    HIDWORD(v21[53]) |= 0x40u;
  }
  TxfTransFreeze(a1, 0);
  v12 = 1;
  v5 = *(_DWORD *)(a1 + 16);
  v15 = v5 & 0x40;
  if ( (v5 & 0xA0) != 0 )
  {
    if ( (v5 & 1) == 0 || !a2 )
    {
      appended = STATUS_TOO_LATE;
      if ( NtfsStatusDebugFlags )
      {
        v7 = 3216121;
LABEL_10:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, v7);
        goto LABEL_11;
      }
      goto LABEL_11;
    }
  }
  else if ( !a2 )
  {
    if ( (v5 & 0x9000000) != 0 )
    {
      goto LABEL_20;
    }
LABEL_16:
    if ( (v5 & 1) == 0 )
    {
      appended = 0;
      goto LABEL_11;
    }
    appended = STATUS_TOO_LATE;
    if ( NtfsStatusDebugFlags )
    {
      v7 = 3216141;
      goto LABEL_10;
    }
LABEL_11:
    v11 = appended;
    goto LABEL_39;
  }
  if ( (v5 & 0x9000000) != 0 )
  {
    goto LABEL_16;
  }
LABEL_20:
  if ( (v5 & 1) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x8000000u);
    appended = STATUS_TOO_LATE;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_11;
    }
    v7 = 3216161;
    goto LABEL_10;
  }
  if ( (v5 & 0x40) == 0 )
  {
    goto LABEL_29;
  }
  *(__m128i *)rgcbReservation = _mm_load_si128((const __m128i *)&_xmm);
  NtfsPurgeFileRecordCache((__int64)v21);
  HIDWORD(v21[0]) |= 0x200u;
  appended = ClfsReserveAndAppendLog(
               *(PVOID *)(*(_QWORD *)(a1 + 208) + 512LL),
               0LL,
               0,
               0LL,
               0LL,
               2u,
               rgcbReservation,
               0,
               0LL);
  v11 = appended;
  HIDWORD(v21[0]) &= ~0x200u;
  if ( appended < 0 )
  {
    goto LABEL_39;
  }
  LOWORD(v20[0]) = 3;
  v20[1] = 19;
  v16.Buffer = v20;
  v16.ByteLength = 80;
  TxfTransWriteLogArray(a1, &v16, 1u, 4u, (__int64)v21, 0, 0, 0, &v11);
  appended = v11;
  if ( v11 < 0 )
  {
    if ( v11 != STATUS_INSUFFICIENT_RESOURCES && v11 != STATUS_NO_MEMORY )
    {
      v8 = 3216258;
LABEL_37:
      TxfHardErrorFcn((__int64)v21, *(_QWORD *)(a1 + 208), appended, v8);
LABEL_38:
      appended = v11;
    }
  }
  else
  {
LABEL_29:
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    if ( a2 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x1000000u);
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFEFFFFFF);
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    if ( !v15 )
    {
      goto LABEL_38;
    }
    v14.Buffer = v20;
    v14.ByteLength = 80;
    TxfTransWriteLogArray(a1, &v14, 1u, 4u, (__int64)v21, 0, 0, 0, &v11);
    appended = v11;
    if ( v11 < 0 && v11 != STATUS_INSUFFICIENT_RESOURCES && v11 != STATUS_NO_MEMORY )
    {
      v8 = 3216318;
      goto LABEL_37;
    }
  }
LABEL_39:
  if ( appended < 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    v10 = 1;
    if ( (*(_DWORD *)(a1 + 16) & 0x22) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190015, 0x3113EDu);
      }
      v11 = STATUS_TRANSACTION_ALREADY_ABORTED;
    }
  }
  if ( v10 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  }
  v14.Buffer = (PVOID)a1;
  TxfDereferenceTransaction((__int64 *)&v14, 1);
  HIDWORD(v21[1]) &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v21, 0);
  return (unsigned int)v11;
}
