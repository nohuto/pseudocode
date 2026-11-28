/*
 * XREFs of TxfRedoUndoMoveReparsePoint @ 0x14011A830
 * Callers:
 *     TxfRedoMoveAttr @ 0x140118588 (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x14011D9D8 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     TxfDeleteReparseIsoEntry @ 0x140044728 (TxfDeleteReparseIsoEntry.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D640 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9A00 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     TxfMoveReparsePoint @ 0x1401DCDC0 (TxfMoveReparsePoint.c)
 *     TxfInsertReparseIsoEntry @ 0x1401DCF24 (TxfInsertReparseIsoEntry.c)
 */

void __fastcall TxfRedoUndoMoveReparsePoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  int v9; // r9d
  int v10; // r9d
  char v11; // r12
  __int64 v12; // rcx
  __int64 Scb; // rax
  __int64 v14; // rdx
  int v15; // eax
  int v16; // r9d
  signed __int64 v17; // rcx
  signed __int64 v18; // r11
  signed __int64 v19; // r10
  __int64 v20; // r9
  _QWORD v21[12]; // [rsp+80h] [rbp-88h] BYREF

  memset(v21, 0, 0x58uLL);
  if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v21) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3232475, v9, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9D003152DBLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3152DBu);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 3232475LL);
  }
  NtfsCleanupAttributeContext(v8, v21);
  memset(v21, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a3, 0LL, 0LL, 0, 0LL, 0, (__int64)v21) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3232498, v10, a3 + 8, a3, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9E003152F2LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3152F2u);
    NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 3232498LL);
  }
  v11 = *(_BYTE *)(v21[0] + 8LL);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a3 + 96) + 152LL), 0);
  TxfMoveReparsePoint(a1);
  if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 8) == 0 )
    TxfInsertReparseIsoEntry(a1, *(_QWORD *)(a4 + 96), 1, a2, *(_DWORD *)(a4 + 180), *(_QWORD *)(a4 + 8), 0);
  TxfUpdateTxfDataAttributeMembers(a1, a4);
  TxfUpdateTxfDataAttributeMembers(a1, a3);
  NtfsCheckpointCurrentTransaction(a1);
  if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 8) == 0 )
    TxfDeleteReparseIsoEntry(*(_QWORD *)(a4 + 96), *(_DWORD *)(a4 + 180), *(_QWORD *)(a3 + 8));
  if ( v11 )
  {
    Scb = NtfsCreateScb(a1, a3, 192, (unsigned int)&NtfsEmptyString, 1, 0LL, 0LL);
    v14 = Scb;
    if ( Scb )
    {
      *(_DWORD *)(Scb + 256) = 0;
      v15 = *(_DWORD *)(Scb + 200);
      v16 = v15;
      if ( (v15 & 0x20000) != 0 && *(__int64 *)(v14 + 24) > 0 && *(__int64 *)(v14 + 464) > 0 )
      {
        if ( (v15 & 0x200) != 0 )
          v16 = *(_DWORD *)(v14 + 200);
        *(_QWORD *)(v14 + 464) = 0LL;
      }
      *(_QWORD *)(v14 + 24) = 0LL;
      if ( (v16 & 0x20000) == 0 || *(__int64 *)(v14 + 32) >= 0 )
        goto LABEL_37;
      v17 = 0LL;
      if ( *(__int64 *)(v14 + 464) <= 0 )
        v17 = *(_QWORD *)(v14 + 464);
      if ( v17 <= *(_QWORD *)(v14 + 40) )
        goto LABEL_37;
      if ( (*(_DWORD *)(v14 + 200) & 0x20000) != 0 )
      {
        v18 = *(_QWORD *)(v14 + 464);
        if ( v18 < v17 )
        {
LABEL_35:
          *(_QWORD *)(v14 + 464) = v17;
          goto LABEL_36;
        }
        if ( *(_QWORD *)(v14 + 40) > v17 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v14 + 288) + 16LL) && v17 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v19 = (v17 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v19 < v18 )
              *(_QWORD *)(v14 + 464) = v19;
            goto LABEL_36;
          }
          goto LABEL_35;
        }
      }
LABEL_36:
      *(_QWORD *)(v14 + 40) = v17;
LABEL_37:
      *(_QWORD *)(v14 + 32) = 0LL;
      if ( (*(_DWORD *)(v14 + 200) & 0x20000) != 0 )
      {
        v20 = *(_QWORD *)(v14 + 464);
        if ( v20 < 0 || *(__int64 *)(v14 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v14 + 288) + 16LL) || v20 > 0) )
          *(_QWORD *)(v14 + 464) = 0LL;
      }
      *(_QWORD *)(v14 + 40) = 0LL;
      *(_DWORD *)(v14 + 512) |= 0x40u;
      NtfsDeleteInternalAttributeStream(a1, v14, 0LL, 0LL);
    }
  }
  NtfsCleanupAttributeContext(v12, v21);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 152LL) + 184LL), 0);
}
