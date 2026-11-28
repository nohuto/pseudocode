/*
 * XREFs of NtfsRemoveReparsePoint @ 0x1400CD6A0
 * Callers:
 *     NtfsOverwriteAttr @ 0x1402AA028 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfDoLogOldReparsePoint @ 0x1400BCB4C (TxfDoLogOldReparsePoint.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteReparsePointInternal @ 0x140161E58 (NtfsDeleteReparsePointInternal.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D720 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9AE0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6410 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfDeleteReparsePoint @ 0x1401DC4F0 (TxfDeleteReparsePoint.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1401DCDFC (TxfClearTxnVisibleReparseIsoEntry.c)
 *     TxfWriteAttributeLogRecord @ 0x140257368 (TxfWriteAttributeLogRecord.c)
 */

void __fastcall NtfsRemoveReparsePoint(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  int v5; // r9d
  __int64 v6; // r8
  unsigned int v7; // esi
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 Scb; // rax
  __int64 v11; // rcx
  __int64 v12; // r10
  __int64 *v13; // r8
  int *v14; // rcx
  int v15; // eax
  int v16; // r8d
  signed __int64 *v17; // r11
  signed __int64 v18; // rcx
  signed __int64 *v19; // r9
  int v20; // r8d
  signed __int64 v21; // r11
  bool v22; // zf
  signed __int64 v23; // r9
  int v24; // r8d
  _QWORD *v25; // rcx
  __int64 v26; // r9
  bool v27; // zf
  int v28; // [rsp+20h] [rbp-E8h]
  char v29; // [rsp+70h] [rbp-98h]
  __int64 v30; // [rsp+78h] [rbp-90h] BYREF
  __int64 v31[17]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v32; // [rsp+118h] [rbp+10h]

  v4 = *(_QWORD *)(a2 + 96);
  v29 = 0;
  memset(v31, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v31) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 673891, v5, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xFA000A4863LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA4863u);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 673891LL);
  }
  v6 = *(_QWORD *)(a1 + 392);
  if ( v6 && TxfDoLogOldReparsePoint(a2) )
  {
    TxfDeleteReparsePoint(a1);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL), 1u);
    *(_DWORD *)(*(_QWORD *)(a2 + 328) + 4LL) |= 0x60000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
  }
  else
  {
    v7 = 0;
    if ( v6 )
    {
      v30 = TxfWriteAttributeLogRecord(a1, a2, 192, (unsigned int)&NtfsEmptyString, 0LL, 0, 0, 0, 16);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        a2,
        v28,
        0,
        (*(_DWORD *)(a2 + 4) & 0x100000) == 0,
        (__int64)&v30,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v7 = *(_DWORD *)(a2 + 180);
    }
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v4 + 152), 0);
    v29 = 1;
    NtfsDeleteReparsePointInternal(a1, (__int64)v31);
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x100000, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    v9 = *(_QWORD *)(v4 + 40);
    if ( v9 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v9 + 184) + 104LL) + 64LL)) )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v4 + 40) + 184LL), 0);
    if ( v7 )
    {
      LOBYTE(v8) = 1;
      TxfClearTxnVisibleReparseIsoEntry(v4, v7, *(_QWORD *)(a2 + 8), v8);
    }
    *(_DWORD *)(a2 + 4) &= ~0x10u;
    *(_DWORD *)(a2 + 184) |= 4u;
  }
  Scb = NtfsCreateScb(a1, a2, 192, (unsigned int)&NtfsEmptyString, 1, 0LL, 0LL);
  v12 = Scb;
  v32 = Scb;
  if ( Scb )
  {
    v13 = (__int64 *)(Scb + 464);
    if ( *(_BYTE *)(Scb + 460) != 0 || (*(_BYTE *)(Scb + 512) & 1) != 0 )
      *v13 = 0LL;
    v14 = (int *)(Scb + 200);
    v15 = *(_DWORD *)(Scb + 200);
    if ( (v15 & 0x20000) != 0 && *(__int64 *)(v12 + 24) > 0 && *v13 > 0 )
    {
      if ( (v15 & 0x200) != 0 )
        v12 = v32;
      *v13 = 0LL;
    }
    *(_QWORD *)(v12 + 24) = 0LL;
    v16 = *v14;
    if ( (*v14 & 0x20000) == 0 || *(__int64 *)(v12 + 32) >= 0 )
      goto LABEL_45;
    v17 = (signed __int64 *)(v12 + 464);
    v18 = 0LL;
    if ( *(__int64 *)(v12 + 464) <= 0 )
      v18 = *(_QWORD *)(v12 + 464);
    v19 = (signed __int64 *)(v12 + 40);
    if ( v18 <= *(_QWORD *)(v12 + 40) )
      goto LABEL_45;
    if ( (v16 & 0x200) != 0 )
      v12 = v32;
    v20 = *(_DWORD *)(v12 + 200);
    if ( (v20 & 0x20000) != 0 )
    {
      v21 = *v17;
      if ( v21 < v18 )
      {
        v22 = (*(_DWORD *)(v12 + 200) & 0x200) == 0;
        goto LABEL_41;
      }
      if ( *v19 > v18 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v12 + 288) + 16LL) && v18 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v23 = (v18 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v23 < v21 )
          {
            if ( (v20 & 0x200) != 0 )
              v12 = v32;
            *(_QWORD *)(v12 + 464) = v23;
          }
          goto LABEL_44;
        }
        if ( (v20 & 0x200) == 0 )
          goto LABEL_43;
        v22 = v21 == v18;
LABEL_41:
        if ( !v22 )
          v12 = v32;
LABEL_43:
        *(_QWORD *)(v12 + 464) = v18;
      }
    }
LABEL_44:
    *(_QWORD *)(v12 + 40) = v18;
LABEL_45:
    *(_QWORD *)(v12 + 32) = 0LL;
    if ( (*(_DWORD *)(v12 + 200) & 0x200) != 0 )
      v12 = v32;
    v24 = *(_DWORD *)(v12 + 200);
    if ( (v24 & 0x20000) == 0 )
      goto LABEL_59;
    v25 = (_QWORD *)(v12 + 464);
    v26 = *(_QWORD *)(v12 + 464);
    if ( v26 < 0 )
      goto LABEL_49;
    if ( *(__int64 *)(v12 + 40) > 0 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v12 + 288) + 16LL) )
      {
        if ( (v24 & 0x200) == 0 )
        {
LABEL_58:
          *v25 = 0LL;
          goto LABEL_59;
        }
        v27 = v26 == 0;
LABEL_56:
        if ( !v27 )
          v12 = v32;
        goto LABEL_58;
      }
      if ( v26 > 0 )
      {
LABEL_49:
        v27 = (*(_DWORD *)(v12 + 200) & 0x200) == 0;
        goto LABEL_56;
      }
    }
LABEL_59:
    *(_QWORD *)(v12 + 40) = 0LL;
    *(_DWORD *)(v12 + 256) = 0;
    *(_DWORD *)(v12 + 512) |= 0x40u;
    NtfsDeleteInternalAttributeStream(a1, v12, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v11, v31);
  if ( v29 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v4 + 152) + 184LL), 0);
}
