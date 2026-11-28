/*
 * XREFs of TxfCriticalRmWorkItem @ 0x140283160
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x140282D7C (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfAdvanceBaseLsn @ 0x140112018 (TxfAdvanceBaseLsn.c)
 *     TxfAsyncCheckpoint @ 0x140112BD0 (TxfAsyncCheckpoint.c)
 *     TxfHandleLogFileFull @ 0x140115948 (TxfHandleLogFileFull.c)
 *     TxfDeleteTxfRmcb @ 0x140184B04 (TxfDeleteTxfRmcb.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x14027A5C4 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x140285BEC (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 */

__int64 __fastcall TxfCriticalRmWorkItem(CLFS_LSN *P)
{
  CLFS_LSN v2; // rax
  __int128 *v3; // rcx
  __int128 v4; // xmm0
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // r9
  ULONG_PTR v8; // rax
  CLFS_LSN v9; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // di
  char v11; // cl
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v15; // [rsp+20h] [rbp-E0h]
  _DWORD *v16; // [rsp+30h] [rbp-D0h] BYREF
  signed __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v18[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A0h]
  _BYTE v20[24]; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v21[164]; // [rsp+80h] [rbp-80h] BYREF

  v17 = 0LL;
  v19 = 0LL;
  v2 = P[3];
  memset(v18, 0, sizeof(v18));
  memset(v20, 0, sizeof(v20));
  v3 = *(__int128 **)(v2.ullOffset + 1152);
  if ( v3 )
  {
    v4 = *v3;
    v3 = (__int128 *)&v20[8];
    *(_OWORD *)&v20[8] = v4;
  }
  *(_QWORD *)v20 = v3;
  v6 = IoSetActivityIdThread(v3);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v15) = 10;
    McTemplateK0pq_EtwWriteTransfer(v5, (__int64)&WORKITEM_START, *(__int64 *)v20, v7, v15);
  }
  v16 = v21;
  memset(v21, 0, 0x288uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v16) )
    *((_WORD *)v16 + 1) = 648;
  v8 = NtfsInitializeTopLevelIrp((__int64)v18, 3, P[2].ullOffset);
  NtfsUpdateIrpContextWithTopLevel((__int64)v21, v8);
  NtfsSetIrpContextVcb((__int64)v21, P[2].ullOffset);
  v9 = P[3];
  v21[3] |= 0x10001u;
  v21[107] |= 0x80008u;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9.ullOffset + 1016));
  ExAcquireResourceExclusiveLite((PERESOURCE)(P[3].ullOffset + 1016), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(P[3].ullOffset + 912), 1u);
  while ( 1 )
  {
    do
    {
      while ( 1 )
      {
        v11 = 0;
        if ( (P[17].offset.idxRecord & 8) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)&P[17], 0xFFFFFFF7);
          TxfHandleLogFileFull((__int64)v21, (__int64)P);
          v11 = 1;
        }
        if ( (P[17].offset.idxRecord & 0x10) != 0 && P[16].offset.cidContainer - 1 <= 1 )
        {
          _InterlockedAnd((volatile signed __int32 *)&P[17], 0xFFFFFFEF);
          TxfAsyncCheckpoint((int)v21, P);
          v11 = 1;
        }
        if ( (P[17].offset.idxRecord & 0x40) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)&P[17], 0xFFFFFFBF);
          TxfAdvanceBaseLsn((__int64)v21, (__int64)P);
          v11 = 1;
        }
        if ( (P[17].offset.idxRecord & 0x20) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)&P[17], 0xFFFFFFDF);
          v17 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)&P[51],
                  NtfsLarge0.QuadPart,
                  NtfsLarge0.QuadPart);
          TxfFreeQueuedTopsVersionsAfterCheckpoint(P, &v17);
          v11 = 1;
        }
        if ( (P[17].offset.idxRecord & 0x80u) == 0 )
          break;
        _InterlockedAnd((volatile signed __int32 *)&P[17], 0xFFFFFF7F);
        TxfProcessTxfVscbDereferencesForEOT((__int64)P);
      }
    }
    while ( v11 );
    if ( IsResourceAcquiredExclusiveLite )
      break;
    _InterlockedAnd((volatile signed __int32 *)&P[17], 0xFFFFFFFE);
    IsResourceAcquiredExclusiveLite = 1;
  }
  ExReleaseResourceLite((PERESOURCE)(P[3].ullOffset + 912));
  ExReleaseResourceLite((PERESOURCE)(P[3].ullOffset + 1016));
  _InterlockedDecrement((volatile signed __int32 *)&P[7]);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&P[8], 0xFFFFFFFF) == 1 )
    TxfDeleteTxfRmcb((char *)P);
  v21[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v21, 0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v15) = 10;
    McTemplateK0pq_EtwWriteTransfer(v12, (__int64)&WORKITEM_COMPLETE, *(__int64 *)v20, v13, v15);
  }
  return IoClearActivityIdThread(v6);
}
