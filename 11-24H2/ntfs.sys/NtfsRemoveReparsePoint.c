/*
 * XREFs of NtfsRemoveReparsePoint
 * Callers:
 *     NtfsOverwriteAttr
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsDeleteInternalAttributeStream
 *     NtfsDeleteReparsePointInternal
 *     NtfsLookupInFileRecord
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     TxfClearTxnVisibleReparseIsoEntry
 *     TxfDeleteReparsePoint
 *     TxfDoLogOldReparsePoint
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWriteAttributeLogRecord
 */

void __fastcall NtfsRemoveReparsePoint(_LIST_ENTRY *a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // r9
  _LIST_ENTRY *Blink; // r8
  int v7; // esi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax
  __int16 *Scb; // rax
  __int64 v12; // rcx
  __int64 v13; // r10
  __int64 *v14; // r8
  int *v15; // rcx
  int v16; // eax
  int v17; // r8d
  signed __int64 *v18; // r11
  signed __int64 v19; // rcx
  signed __int64 *v20; // r9
  int v21; // r8d
  signed __int64 v22; // r11
  bool v23; // zf
  signed __int64 v24; // r9
  int v25; // r8d
  _QWORD *v26; // rcx
  __int64 v27; // r9
  bool v28; // zf
  int v29; // [rsp+20h] [rbp-E8h]
  char v30; // [rsp+70h] [rbp-98h]
  CLFS_LSN v31; // [rsp+78h] [rbp-90h] BYREF
  __int64 v32[17]; // [rsp+80h] [rbp-88h] BYREF
  __int16 *v33; // [rsp+118h] [rbp+10h]

  v4 = *(_QWORD *)(a2 + 96);
  v30 = 0;
  memset(v32, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 192LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v32) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0xFA000A4863LL, v5, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xFA000A4863LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA4863u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 673891LL);
  }
  Blink = a1[24].Blink;
  if ( Blink && TxfDoLogOldReparsePoint(a2) )
  {
    TxfDeleteReparsePoint((__int64)a1, a2, v32);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL), 1u);
    *(_DWORD *)(*(_QWORD *)(a2 + 328) + 4LL) |= 0x60000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
  }
  else
  {
    v7 = 0;
    if ( Blink )
    {
      v31.Internal = TxfWriteAttributeLogRecord(
                       (__int64)a1,
                       (_QWORD *)a2,
                       192,
                       &NtfsEmptyString.Length,
                       0LL,
                       0,
                       0,
                       0,
                       16);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        a2,
        v8,
        v9,
        v29,
        0,
        (*(_DWORD *)(a2 + 4) & 0x100000) == 0,
        &v31,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v7 = *(_DWORD *)(a2 + 180);
    }
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v4 + 152), 0);
    v30 = 1;
    NtfsDeleteReparsePointInternal(a1, a2, *(_DWORD *)(a2 + 180), 1, (__int64)v32);
    NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x100000, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v10 = *(_QWORD *)(v4 + 40);
    if ( v10 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v10 + 184) + 104LL) + 64LL)) )
    {
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v4 + 40) + 184LL), 0);
    }
    if ( v7 )
    {
      TxfClearTxnVisibleReparseIsoEntry(v4, v7, *(_QWORD *)(a2 + 8), 1);
    }
    *(_DWORD *)(a2 + 4) &= ~0x10u;
    *(_DWORD *)(a2 + 184) |= 4u;
  }
  Scb = NtfsCreateScb((__int64)a1, a2, 192, &NtfsEmptyString, 1, 0LL, 0LL);
  v13 = (__int64)Scb;
  v33 = Scb;
  if ( Scb )
  {
    v14 = (__int64 *)(Scb + 232);
    if ( *((_BYTE *)Scb + 460) != 0 || (Scb[256] & 1) != 0 )
    {
      *v14 = 0LL;
    }
    v15 = (int *)(Scb + 100);
    v16 = *((_DWORD *)Scb + 50);
    if ( (v16 & 0x20000) != 0 && *(__int64 *)(v13 + 24) > 0 && *v14 > 0 )
    {
      if ( (v16 & 0x200) != 0 )
      {
        v13 = (__int64)v33;
      }
      *v14 = 0LL;
    }
    *(_QWORD *)(v13 + 24) = 0LL;
    v17 = *v15;
    if ( (*v15 & 0x20000) == 0 || *(__int64 *)(v13 + 32) >= 0 )
    {
      goto LABEL_45;
    }
    v18 = (signed __int64 *)(v13 + 464);
    v19 = 0LL;
    if ( *(__int64 *)(v13 + 464) <= 0 )
    {
      v19 = *(_QWORD *)(v13 + 464);
    }
    v20 = (signed __int64 *)(v13 + 40);
    if ( v19 <= *(_QWORD *)(v13 + 40) )
    {
      goto LABEL_45;
    }
    if ( (v17 & 0x200) != 0 )
    {
      v13 = (__int64)v33;
    }
    v21 = *(_DWORD *)(v13 + 200);
    if ( (v21 & 0x20000) != 0 )
    {
      v22 = *v18;
      if ( v22 < v19 )
      {
        v23 = (*(_DWORD *)(v13 + 200) & 0x200) == 0;
        goto LABEL_41;
      }
      if ( *v20 > v19 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v13 + 288) + 16LL) && v19 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v24 = (v19 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v24 < v22 )
          {
            if ( (v21 & 0x200) != 0 )
            {
              v13 = (__int64)v33;
            }
            *(_QWORD *)(v13 + 464) = v24;
          }
          goto LABEL_44;
        }
        if ( (v21 & 0x200) == 0 )
        {
          goto LABEL_43;
        }
        v23 = v22 == v19;
LABEL_41:
        if ( !v23 )
        {
          v13 = (__int64)v33;
        }
LABEL_43:
        *(_QWORD *)(v13 + 464) = v19;
      }
    }
LABEL_44:
    *(_QWORD *)(v13 + 40) = v19;
LABEL_45:
    *(_QWORD *)(v13 + 32) = 0LL;
    if ( (*(_DWORD *)(v13 + 200) & 0x200) != 0 )
    {
      v13 = (__int64)v33;
    }
    v25 = *(_DWORD *)(v13 + 200);
    if ( (v25 & 0x20000) == 0 )
    {
      goto LABEL_59;
    }
    v26 = (_QWORD *)(v13 + 464);
    v27 = *(_QWORD *)(v13 + 464);
    if ( v27 < 0 )
    {
      goto LABEL_49;
    }
    if ( *(__int64 *)(v13 + 40) > 0 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v13 + 288) + 16LL) )
      {
        if ( (v25 & 0x200) == 0 )
        {
LABEL_58:
          *v26 = 0LL;
          goto LABEL_59;
        }
        v28 = v27 == 0;
LABEL_56:
        if ( !v28 )
        {
          v13 = (__int64)v33;
        }
        goto LABEL_58;
      }
      if ( v27 > 0 )
      {
LABEL_49:
        v28 = (*(_DWORD *)(v13 + 200) & 0x200) == 0;
        goto LABEL_56;
      }
    }
LABEL_59:
    *(_QWORD *)(v13 + 40) = 0LL;
    *(_DWORD *)(v13 + 256) = 0;
    *(_DWORD *)(v13 + 512) |= 0x40u;
    NtfsDeleteInternalAttributeStream((__int64)a1, v13, 0, 0);
  }
  NtfsCleanupAttributeContext(v12, v32);
  if ( v30 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v4 + 152) + 184LL), 0);
  }
}
