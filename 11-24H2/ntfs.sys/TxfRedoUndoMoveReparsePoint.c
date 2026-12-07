/*
 * XREFs of TxfRedoUndoMoveReparsePoint
 * Callers:
 *     TxfRedoMoveAttr
 *     TxfUndoMoveAttr
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsDeleteInternalAttributeStream
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDeleteReparseIsoEntry
 *     TxfInsertReparseIsoEntry
 *     TxfMoveReparsePoint
 *     TxfUpdateTxfDataAttributeMembers
 */

void TxfRedoUndoMoveReparsePoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r9
  char v11; // r12
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  __int16 *Scb; // rax
  __int64 v18; // rdx
  int v19; // eax
  int v20; // r9d
  signed __int64 v21; // rcx
  int v22; // r9d
  signed __int64 v23; // r11
  signed __int64 v24; // r10
  int v25; // ecx
  __int64 v26; // r9
  int v27; // [rsp+20h] [rbp-E8h]
  int v28; // [rsp+20h] [rbp-E8h]
  _QWORD v29[12]; // [rsp+80h] [rbp-88h] BYREF
  va_list va; // [rsp+130h] [rbp+28h] BYREF

  va_start(va, a4);
  memset(v29, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a4, (_DWORD *)(a4 + 8), 192LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v29) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x9D003152DBLL, v9, (_DWORD *)(a4 + 8), a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9D003152DBLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x3152DBu);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(a4 + 8), a4, 3232475LL);
  }
  NtfsCleanupAttributeContext(v8, v29);
  memset(v29, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a3, (_DWORD *)(a3 + 8), 192LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v29) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x9E003152F2LL, v10, (_DWORD *)(a3 + 8), a3, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9E003152F2LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x3152F2u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(a3 + 8), a3, 3232498LL);
  }
  v11 = *(_BYTE *)(v29[0] + 8LL);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(a3 + 96) + 152LL), 0);
  TxfMoveReparsePoint((_LIST_ENTRY *)a1, a3, a4, (__int64)v29);
  if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 8) == 0 )
  {
    TxfInsertReparseIsoEntry(a1, *(_QWORD *)(a4 + 96), 1, a2, *(_DWORD *)(a4 + 180), *(_QWORD *)(a4 + 8), 0);
  }
  TxfUpdateTxfDataAttributeMembers(
    (_LIST_ENTRY *)a1,
    a4,
    v12,
    v13,
    v27,
    0,
    (*(_DWORD *)(a4 + 4) & 0x100000) == 0,
    (__int64 *)va,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    (_LIST_ENTRY *)a1,
    a3,
    v14,
    v15,
    v28,
    0,
    (*(_DWORD *)(a3 + 4) & 0x100000) == 0,
    (__int64 *)va,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsCheckpointCurrentTransaction(a1);
  if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 8) == 0 )
  {
    TxfDeleteReparseIsoEntry(*(_QWORD *)(a4 + 96), *(_DWORD *)(a4 + 180), *(_QWORD *)(a3 + 8));
  }
  if ( v11 )
  {
    Scb = NtfsCreateScb(a1, a3, 192, &NtfsEmptyString, 1, 0LL, 0LL);
    v18 = (__int64)Scb;
    if ( Scb )
    {
      *((_DWORD *)Scb + 64) = 0;
      v19 = *((_DWORD *)Scb + 50);
      v20 = v19;
      if ( (v19 & 0x20000) != 0 && *(__int64 *)(v18 + 24) > 0 && *(__int64 *)(v18 + 464) > 0 )
      {
        if ( (v19 & 0x200) != 0 )
        {
          v20 = *(_DWORD *)(v18 + 200);
        }
        *(_QWORD *)(v18 + 464) = 0LL;
      }
      *(_QWORD *)(v18 + 24) = 0LL;
      if ( (v20 & 0x20000) == 0 || *(__int64 *)(v18 + 32) >= 0 )
      {
        goto LABEL_37;
      }
      v21 = 0LL;
      if ( *(__int64 *)(v18 + 464) <= 0 )
      {
        v21 = *(_QWORD *)(v18 + 464);
      }
      if ( v21 <= *(_QWORD *)(v18 + 40) )
      {
        goto LABEL_37;
      }
      v22 = *(_DWORD *)(v18 + 200);
      if ( (v22 & 0x20000) != 0 )
      {
        v23 = *(_QWORD *)(v18 + 464);
        if ( v23 < v21 )
        {
LABEL_35:
          *(_QWORD *)(v18 + 464) = v21;
          goto LABEL_36;
        }
        if ( *(_QWORD *)(v18 + 40) > v21 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v18 + 288) + 16LL) && v21 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v24 = (v21 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v24 < v23 )
            {
              *(_QWORD *)(v18 + 464) = v24;
            }
            goto LABEL_36;
          }
          goto LABEL_35;
        }
      }
LABEL_36:
      *(_QWORD *)(v18 + 40) = v21;
LABEL_37:
      *(_QWORD *)(v18 + 32) = 0LL;
      v25 = *(_DWORD *)(v18 + 200);
      if ( (v25 & 0x20000) != 0 )
      {
        v26 = *(_QWORD *)(v18 + 464);
        if ( v26 < 0 || *(__int64 *)(v18 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v18 + 288) + 16LL) || v26 > 0) )
        {
          *(_QWORD *)(v18 + 464) = 0LL;
        }
      }
      *(_QWORD *)(v18 + 40) = 0LL;
      *(_DWORD *)(v18 + 512) |= 0x40u;
      NtfsDeleteInternalAttributeStream(a1, v18, 0, 0);
    }
  }
  NtfsCleanupAttributeContext(v16, v29);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 152LL) + 184LL), 0);
}
