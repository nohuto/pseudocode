/*
 * XREFs of NtfsRemoveLink
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsInitializeExtendDirectory
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameToPrivateDir
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     NtfsUpgradeSecurity
 *     TxfDoAddRemoveNameWork
 *     TxfRemoveLink
 * Callees:
 *     Feature_2079555898__private_IsEnabledDeviceUsageNoInline
 *     memcmp
 *     memmove
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_IndexEntry
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteIndexEntry
 *     NtfsGetIndexEntryValueFromHint
 *     NtfsGetObjectIdExtendedInfo
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsRemoveLinkViaFlags
 *     NtfsStatusTraceAndDebugInternal
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall NtfsRemoveLink(__int64 a1, __int64 a2, __int64 a3, const void **a4, __int64 a5, __int64 a6)
{
  __int64 v7; // r15
  __int64 v10; // r9
  __int64 v11; // r14
  size_t v12; // r15
  size_t v13; // r8
  void *v14; // rcx
  char v15; // r14
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  char v19; // al
  __int64 v20; // rax
  _OWORD *v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r9
  PVOID v24; // rsi
  __int64 v25; // r14
  int v26; // [rsp+20h] [rbp-188h]
  size_t v27; // [rsp+38h] [rbp-170h]
  bool v28; // [rsp+70h] [rbp-138h] BYREF
  char v29[3]; // [rsp+71h] [rbp-137h] BYREF
  unsigned __int16 v30; // [rsp+74h] [rbp-134h] BYREF
  int v31[2]; // [rsp+78h] [rbp-130h] BYREF
  PVOID P; // [rsp+80h] [rbp-128h] BYREF
  __int64 v33; // [rsp+88h] [rbp-120h] BYREF
  __int128 v34; // [rsp+90h] [rbp-118h] BYREF
  const void **v35; // [rsp+A0h] [rbp-108h]
  int v36; // [rsp+A8h] [rbp-100h]
  _QWORD v37[14]; // [rsp+B0h] [rbp-F8h] BYREF
  _QWORD v38[12]; // [rsp+120h] [rbp-88h] BYREF

  v7 = a3;
  memset(v37, 0, 0x58uLL);
  memset(v38, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a2, (_DWORD *)(a2 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v37) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x3F000332D9LL, v10, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3F000332D9LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x332D9u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 209625LL);
  }
  while ( 1 )
  {
    v11 = v37[0] + *(unsigned __int16 *)(v37[0] + 20LL);
    v33 = v11;
    if ( *(_QWORD *)v11 == *(_QWORD *)(*(_QWORD *)(v7 + 184) + 8LL) )
    {
      break;
    }
LABEL_25:
    if ( v37[5] )
    {
      LODWORD(v27) = 0;
      v19 = NtfsLookupExternalAttribute((_LIST_ENTRY *)a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v27, (__int64)v37);
    }
    else
    {
      v19 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a2, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v37);
    }
    if ( !v19 )
    {
      *(_QWORD *)&v34 = 1LL;
      *((_QWORD *)&v34 + 1) = v7;
      v35 = a4;
      v36 = 0;
      *(_QWORD *)v31 = 0LL;
      P = 0LL;
      v30 = 0;
      v29[0] = 0;
      v28 = 0;
      if ( !NtfsGetIndexEntryValueFromHint(a1, &v34, v31, v29, (__int64 *)&P, &v30, &v28) )
      {
        v37[12] = 0x4000033308LL;
        NtfsAttachCorruptionSimple(a1, 2u, 2, 0x4000033308LL, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4000033308LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x33308u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 209672LL);
      }
      v24 = P;
      v25 = *(_QWORD *)v31;
      NtfsAttachCorruption_IndexEntry(a1, v22, 0x4000033308LL, v23, *(__int64 *)v31, v30, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4000033308LL);
      if ( v28 )
      {
        ExFreePoolWithTag(v24, 0);
      }
      if ( v29[0] )
      {
        v33 = *(_QWORD *)(*(_QWORD *)(v25 + 184) + 8LL);
        ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(a1 + 96) + 656LL), 0);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v25 + 184) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x33308u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000102, &v33, 0LL, 209672LL);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x33308u);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(*(_QWORD *)v31 + 184LL) + 8LL),
        *(_QWORD *)(*(_QWORD *)v31 + 184LL),
        209672LL);
    }
  }
  v12 = 2LL * *(unsigned __int8 *)(v11 + 64);
  v13 = *(unsigned __int16 *)a4;
  if ( v12 != v13 || memcmp(a4[1], (const void *)(v11 + 66), v13) )
  {
    v7 = a3;
    goto LABEL_25;
  }
  if ( a5 )
  {
    if ( (*(_BYTE *)(v11 + 65) & 2) != 0 )
    {
      if ( !*(_WORD *)a5 )
      {
        memmove(*(void **)(a5 + 8), (const void *)(v11 + 66), v12);
        *(_WORD *)a5 = 2 * *(unsigned __int8 *)(v11 + 64);
      }
    }
    else if ( !*(_WORD *)(a5 + 16) )
    {
      if ( *(unsigned __int16 *)(a5 + 18) < v12 )
      {
        v14 = *(void **)(a5 + 24);
        if ( v14 != (void *)(a5 + 56) )
        {
          ExFreePoolWithTag(v14, 0);
          *(_QWORD *)(a5 + 24) = a5 + 56;
          *(_WORD *)(a5 + 18) = 52;
        }
        *(_QWORD *)(a5 + 24) = ExAllocatePoolWithTag(
                                 (POOL_TYPE)(PoolType | 0x10),
                                 2LL * *(unsigned __int8 *)(v11 + 64),
                                 'AFtN');
        *(_WORD *)(a5 + 18) = 2 * *(unsigned __int8 *)(v11 + 64);
      }
      memmove(*(void **)(a5 + 24), (const void *)(v11 + 66), 2LL * *(unsigned __int8 *)(v11 + 64));
      *(_WORD *)(a5 + 16) = 2 * *(unsigned __int8 *)(v11 + 64);
    }
  }
  if ( a6 && NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a2, (_DWORD *)(a2 + 8), 64LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v38) )
  {
    if ( (unsigned int)Feature_2079555898__private_IsEnabledDeviceUsageNoInline() )
    {
      v20 = v38[0];
      if ( *(_DWORD *)(v38[0] + 16LL) != 16 )
      {
        goto LABEL_15;
      }
      *(_BYTE *)(a6 + 72) = 1;
    }
    else
    {
      *(_BYTE *)(a6 + 72) = 1;
      v20 = v38[0];
    }
    v21 = (_OWORD *)(v20 + *(unsigned __int16 *)(v20 + 20));
    *(_OWORD *)(a6 + 8) = *v21;
    NtfsGetObjectIdExtendedInfo((_LIST_ENTRY *)a1, *(_QWORD *)(a2 + 96), (__int64)v21, (_OWORD *)(a6 + 24));
  }
LABEL_15:
  NtfsDeleteIndexEntry(a1, a3, v11, a2 + 8, 0, 0LL);
  v15 = *(_BYTE *)(v11 + 65) & 3;
  NtfsDeleteAttributeRecord(a1, a2, 7, (__int64)v37);
  if ( (v15 & 3) != 0 && v15 != 3 )
  {
    NtfsRemoveLinkViaFlags((_LIST_ENTRY *)a1, a2, a3, (v15 & 1) + 1, a5, 0LL);
  }
  if ( !*(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x100000) != 0 )
    {
      TxfUpdateTxfDataAttributeMembers((_LIST_ENTRY *)a1, a2, v16, v17, v26, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    }
    v18 = *(_QWORD *)(a3 + 184);
    if ( (*(_DWORD *)(v18 + 4) & 0x200000) != 0 )
    {
      TxfUpdateTxfDataAttributeMembers((_LIST_ENTRY *)a1, v18, v16, v17, v26, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  if ( v37[2] )
  {
    CcUnpinData((PVOID)v37[2]);
    v37[2] = 0LL;
  }
  if ( v37[5] )
  {
    CcUnpinData((PVOID)v37[5]);
    v37[5] = 0LL;
  }
  if ( v37[9] )
  {
    CcUnpinData((PVOID)v37[9]);
    v37[9] = 0LL;
  }
  if ( v38[2] )
  {
    CcUnpinData((PVOID)v38[2]);
    v38[2] = 0LL;
  }
  if ( v38[5] )
  {
    CcUnpinData((PVOID)v38[5]);
    v38[5] = 0LL;
  }
  if ( v38[9] )
  {
    CcUnpinData((PVOID)v38[9]);
  }
}
