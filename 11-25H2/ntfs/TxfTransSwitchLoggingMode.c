/*
 * XREFs of TxfTransSwitchLoggingMode @ 0x14011CEF0
 * Callers:
 *     TxfFsctlModifyRm @ 0x140108810 (TxfFsctlModifyRm.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     TxfHardErrorFcn @ 0x14003AFFC (TxfHardErrorFcn.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     TxfDereferenceTransaction @ 0x140190344 (TxfDereferenceTransaction.c)
 *     TxfTransWriteLogArray @ 0x1401D8CFC (TxfTransWriteLogArray.c)
 *     TxfTransFreeze @ 0x1401E9E8C (TxfTransFreeze.c)
 */

__int64 __fastcall TxfTransSwitchLoggingMode(__int64 a1, int a2)
{
  ULONG_PTR v4; // rax
  int v5; // eax
  __int64 v6; // rdx
  NTSTATUS appended; // ebx
  unsigned int v8; // r8d
  unsigned int v9; // r9d
  char v11; // [rsp+50h] [rbp-388h]
  int v12; // [rsp+54h] [rbp-384h] BYREF
  char v13; // [rsp+58h] [rbp-380h]
  __int64 v14; // [rsp+60h] [rbp-378h]
  __int64 *v15; // [rsp+68h] [rbp-370h] BYREF
  int v16; // [rsp+70h] [rbp-368h]
  int v17; // [rsp+78h] [rbp-360h]
  _DWORD *v18; // [rsp+80h] [rbp-358h] BYREF
  int v19; // [rsp+88h] [rbp-350h]
  LONGLONG rgcbReservation[2]; // [rsp+90h] [rbp-348h] BYREF
  _OWORD v21[2]; // [rsp+A0h] [rbp-338h] BYREF
  __int64 v22; // [rsp+C0h] [rbp-318h]
  _DWORD v23[20]; // [rsp+D0h] [rbp-308h] BYREF
  __int64 v24[82]; // [rsp+120h] [rbp-2B8h] BYREF

  v14 = a1;
  memset(v21, 0, sizeof(v21));
  v22 = 0LL;
  v11 = 0;
  v13 = 0;
  memset(v23, 0, sizeof(v23));
  v12 = 0;
  v15 = v24;
  memset(v24, 0, 0x288uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v15) )
    *((_WORD *)v15 + 1) = 648;
  NtfsSetIrpContextVcb((__int64)v24, *(_QWORD *)(*(_QWORD *)(a1 + 208) + 16LL));
  v4 = NtfsInitializeTopLevelIrp((__int64)v21, 3, v24[12]);
  NtfsUpdateIrpContextWithTopLevel((__int64)v24, v4);
  HIDWORD(v24[1]) |= 0x10001u;
  if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
    HIDWORD(v24[53]) |= 0x40u;
  TxfTransFreeze(a1, 0LL);
  v13 = 1;
  v5 = *(_DWORD *)(a1 + 16);
  v6 = v5 & 0x40;
  v17 = v5 & 0x40;
  if ( (v5 & 0xA0) != 0 )
  {
    if ( (v5 & 1) == 0 || !a2 )
    {
      appended = -1073741431;
      if ( NtfsStatusDebugFlags )
      {
        v8 = 3216121;
LABEL_10:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, v8);
        goto LABEL_11;
      }
      goto LABEL_11;
    }
  }
  else if ( !a2 )
  {
    if ( (v5 & 0x9000000) != 0 )
      goto LABEL_20;
LABEL_16:
    if ( (v5 & 1) == 0 )
    {
      appended = 0;
      goto LABEL_11;
    }
    appended = -1073741431;
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3216141;
      goto LABEL_10;
    }
LABEL_11:
    v12 = appended;
    goto LABEL_39;
  }
  if ( (v5 & 0x9000000) != 0 )
    goto LABEL_16;
LABEL_20:
  if ( (v5 & 1) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x8000000u);
    appended = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_11;
    v8 = 3216161;
    goto LABEL_10;
  }
  if ( (v5 & 0x40) == 0 )
    goto LABEL_29;
  *(__m128i *)rgcbReservation = _mm_load_si128((const __m128i *)&_xmm);
  NtfsPurgeFileRecordCache((__int64)v24);
  HIDWORD(v24[0]) |= 0x200u;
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
  v12 = appended;
  HIDWORD(v24[0]) &= ~0x200u;
  if ( appended < 0 )
    goto LABEL_39;
  LOWORD(v23[0]) = 3;
  v23[1] = 19;
  v18 = v23;
  v19 = 80;
  TxfTransWriteLogArray(a1, (unsigned int)&v18, 1, 4, (__int64)v24, 0, 0, 0, (__int64)&v12);
  appended = v12;
  if ( v12 < 0 )
  {
    if ( v12 != -1073741670 && v12 != -1073741801 )
    {
      v9 = 3216258;
LABEL_37:
      TxfHardErrorFcn((__int64)v24, *(_QWORD *)(a1 + 208), appended, v9);
LABEL_38:
      appended = v12;
    }
  }
  else
  {
LABEL_29:
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    if ( a2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x1000000u);
    else
      _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFEFFFFFF);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    if ( !v17 )
      goto LABEL_38;
    v15 = (__int64 *)v23;
    v16 = 80;
    TxfTransWriteLogArray(a1, (unsigned int)&v15, 1, 4, (__int64)v24, 0, 0, 0, (__int64)&v12);
    appended = v12;
    if ( v12 < 0 && v12 != -1073741670 && v12 != -1073741801 )
    {
      v9 = 3216318;
      goto LABEL_37;
    }
  }
LABEL_39:
  if ( appended < 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    v11 = 1;
    if ( (*(_DWORD *)(a1 + 16) & 0x22) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190015, 0x3113EDu);
      v12 = -1072103403;
    }
  }
  if ( v11 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  v15 = (__int64 *)a1;
  LOBYTE(v6) = 1;
  TxfDereferenceTransaction(&v15, v6);
  HIDWORD(v24[1]) &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v24, 0);
  return (unsigned int)v12;
}
