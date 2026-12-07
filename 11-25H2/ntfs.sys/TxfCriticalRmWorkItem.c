/*
 * XREFs of TxfCriticalRmWorkItem
 * Callers:
 *     TxfDelayedRmWorkItem
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 *     NtfsCleanupIrpContext
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsSetIrpContextVcb
 *     NtfsUpdateIrpContextWithTopLevel
 *     TxfAdvanceBaseLsn
 *     TxfAsyncCheckpoint
 *     TxfDeleteTxfRmcb
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint
 *     TxfHandleLogFileFull
 *     TxfProcessTxfVscbDereferencesForEOT
 */

void __fastcall TxfCriticalRmWorkItem(__int64 P)
{
  __int64 v2; // rax
  const GUID *v3; // rcx
  GUID v4; // xmm0
  __int64 v5; // rcx
  const GUID *v6; // rsi
  __int64 v7; // r9
  ULONG_PTR v8; // rax
  __int64 v9; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // di
  char v11; // cl
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // [rsp+20h] [rbp-E0h]
  _DWORD *v15; // [rsp+30h] [rbp-D0h] BYREF
  CLFS_LSN v16; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v17[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h]
  _BYTE ActivityId[24]; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v20[164]; // [rsp+80h] [rbp-80h] BYREF

  v16.Internal = 0LL;
  v18 = 0LL;
  v2 = *(_QWORD *)(P + 24);
  memset(v17, 0, sizeof(v17));
  memset(ActivityId, 0, sizeof(ActivityId));
  v3 = *(const GUID **)(v2 + 1152);
  if ( v3 )
  {
    v4 = *v3;
    v3 = (const GUID *)&ActivityId[8];
    *(GUID *)&ActivityId[8] = v4;
  }
  *(_QWORD *)ActivityId = v3;
  v6 = IoSetActivityIdThread(v3);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v14) = 10;
    McTemplateK0pq_EtwWriteTransfer(v5, &WORKITEM_START, *(const GUID **)ActivityId, v7, v14);
  }
  v15 = v20;
  memset(v20, 0, 0x288uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v15) )
  {
    *((_WORD *)v15 + 1) = 648;
  }
  v8 = NtfsInitializeTopLevelIrp((__int64)v17, 3, *(_QWORD *)(P + 16));
  NtfsUpdateIrpContextWithTopLevel((__int64)v20, v8);
  NtfsSetIrpContextVcb((__int64)v20, *(_QWORD *)(P + 16));
  v9 = *(_QWORD *)(P + 24);
  v20[3] |= 0x10001u;
  v20[107] |= 0x80008u;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 1016));
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(P + 24) + 1016LL), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(P + 24) + 912LL), 1u);
  while ( 1 )
  {
    do
    {
      while ( 1 )
      {
        v11 = 0;
        if ( (*(_DWORD *)(P + 136) & 8) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFF7);
          TxfHandleLogFileFull((__int64)v20, P);
          v11 = 1;
        }
        if ( (*(_DWORD *)(P + 136) & 0x10) != 0 && (unsigned int)(*(_DWORD *)(P + 132) - 1) <= 1 )
        {
          _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFEF);
          TxfAsyncCheckpoint((__int64)v20, P);
          v11 = 1;
        }
        if ( (*(_DWORD *)(P + 136) & 0x40) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFBF);
          TxfAdvanceBaseLsn((__int64)v20, P);
          v11 = 1;
        }
        if ( (*(_DWORD *)(P + 136) & 0x20) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFDF);
          v16.Internal = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)(P + 408),
                           NtfsLarge0.QuadPart,
                           NtfsLarge0.QuadPart);
          TxfFreeQueuedTopsVersionsAfterCheckpoint(P, &v16);
          v11 = 1;
        }
        if ( (*(_DWORD *)(P + 136) & 0x80u) == 0 )
        {
          break;
        }
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFF7F);
        TxfProcessTxfVscbDereferencesForEOT(P);
      }
    }
    while ( v11 );
    if ( IsResourceAcquiredExclusiveLite )
    {
      break;
    }
    _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFFE);
    IsResourceAcquiredExclusiveLite = 1;
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(P + 24) + 912LL));
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(P + 24) + 1016LL));
  _InterlockedDecrement((volatile signed __int32 *)(P + 56));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(P + 64), 0xFFFFFFFF) == 1 )
  {
    TxfDeleteTxfRmcb((char *)P);
  }
  v20[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v20, 0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v14) = 10;
    McTemplateK0pq_EtwWriteTransfer(v12, &WORKITEM_COMPLETE, *(const GUID **)ActivityId, v13, v14);
  }
  IoClearActivityIdThread(v6);
}
