/*
 * XREFs of NtfsTestCorruptionLru @ 0x1400B85D8
 * Callers:
 *     NtfsInitiateRepair @ 0x14003C540 (NtfsInitiateRepair.c)
 *     NtfsForceProactiveScan @ 0x1400B83F8 (NtfsForceProactiveScan.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1400C99B4 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1400C9BC8 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1400C9DC4 (NtfsAttachCorruption_IndexSort.c)
 *     NtfsForceFullChkdsk @ 0x1400CB504 (NtfsForceFullChkdsk.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140145268 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FC88 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x14028B23C (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x14028B43C (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsAttachCorruption_IndexOrder @ 0x14028D9A4 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x14028DF70 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_Connect @ 0x1402A5A18 (NtfsAttachCorruption_Connect.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1400CB300 (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsFreeCorruptionLruElement @ 0x1400CB670 (NtfsFreeCorruptionLruElement.c)
 *     NtfsInitializeCorruptionReference @ 0x1400CB84C (NtfsInitializeCorruptionReference.c)
 *     NtfsLookupCorruptionLru @ 0x1400CC504 (NtfsLookupCorruptionLru.c)
 *     NtfsInitializeCorruptionLru @ 0x14028AA2C (NtfsInitializeCorruptionLru.c)
 */

__int64 __fastcall NtfsTestCorruptionLru(__int64 a1, unsigned int *a2)
{
  char v4; // r15
  char v5; // si
  struct _ERESOURCE *v6; // r13
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  __int64 v9; // rbx
  ULONG_PTR v10; // r12
  __int64 v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  __int64 v15; // rbx
  _QWORD *v16; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *PoolWithTag; // rsi
  _LIST_ENTRY *v18; // rdi
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v19; // rax
  _LIST_ENTRY *v20; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *P; // [rsp+30h] [rbp-48h]
  int v23; // [rsp+90h] [rbp+18h]
  int v24; // [rsp+90h] [rbp+18h]

  v4 = 0;
  v5 = 0;
  P = 0LL;
  v6 = (struct _ERESOURCE *)(a1 + 6936);
  if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a1 + 6936)) )
  {
    ExAcquireResourceExclusiveLite(v6, 1u);
    v4 = 1;
  }
  if ( !*(_QWORD *)(a1 + 7040) )
  {
    v23 = NtfsInitializeCorruptionLru(a1);
    if ( v23 < 0 )
    {
      v7 = v23;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v23 < 0xFFFFFFED
        && v23 != -1073741802
        && v23 != -1073741807
        && (unsigned int)(v23 + 2147483643) > 1
        && v23 != -1073741608 )
      {
        v8 = 4338634;
LABEL_12:
        NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
        goto LABEL_38;
      }
      goto LABEL_38;
    }
    v5 = 1;
  }
  v9 = *(_QWORD *)(a1 + 7040);
  v10 = (unsigned int)NtfsComputeCorruptionDescriptionSignature(*(_QWORD *)a2);
  *(_WORD *)(*(_QWORD *)a2 + 2LL) |= 0x20u;
  *(_WORD *)(*(_QWORD *)a2 + 2LL) &= ~0x40u;
  if ( !v5 )
  {
    v11 = NtfsLookupCorruptionLru((unsigned int)v10);
    if ( v11 )
    {
      v12 = (_QWORD *)(v11 + 24);
      v13 = *v12;
      v14 = (_QWORD *)v12[1];
      if ( *(_QWORD **)(*v12 + 8LL) == v12 && (_QWORD *)*v14 == v12 )
      {
        *v14 = v13;
        *(_QWORD *)(v13 + 8) = v14;
        v15 = v9 + 40;
        v16 = *(_QWORD **)(v15 + 8);
        if ( *v16 == v15 )
        {
          *v12 = v15;
          v12[1] = v16;
          *v16 = v12;
          *(_QWORD *)(v15 + 8) = v12;
          *(_WORD *)(*(_QWORD *)a2 + 2LL) |= 0x40u;
          v7 = 0;
          goto LABEL_38;
        }
      }
      goto LABEL_34;
    }
  }
  PoolWithTag = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePoolWithTag(PoolType, 0x38uLL, 0x6346744Eu);
  P = PoolWithTag;
  if ( PoolWithTag )
  {
    PoolWithTag->Linkage = 0LL;
    *(_OWORD *)&PoolWithTag->Signature = 0LL;
    *(_OWORD *)&PoolWithTag[1].Linkage.Blink = 0LL;
    PoolWithTag[2].Linkage.Flink = 0LL;
    v24 = NtfsInitializeCorruptionReference(&PoolWithTag[1].Signature, *(_QWORD *)a2, a2[2]);
    if ( v24 < 0 )
    {
      v7 = v24;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v24 < 0xFFFFFFED
        && v24 != -1073741802
        && v24 != -1073741807
        && (unsigned int)(v24 + 2147483643) > 1
        && v24 != -1073741608 )
      {
        v8 = 4338737;
        goto LABEL_12;
      }
      goto LABEL_38;
    }
    while ( 1 )
    {
      v18 = (_LIST_ENTRY *)(v9 + 40);
      if ( *(int *)(v9 + 56) < 64 )
        break;
      NtfsFreeCorruptionLruElement(v9, &v18->Flink[-2].Blink);
      ++*(_DWORD *)(v9 + 60);
    }
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v9, PoolWithTag, v10, 0LL);
    v19 = PoolWithTag + 1;
    v20 = *(_LIST_ENTRY **)(v9 + 48);
    if ( v20->Flink == v18 )
    {
      v19->Linkage.Flink = v18;
      PoolWithTag[1].Linkage.Blink = v20;
      v20->Flink = &v19->Linkage;
      *(_QWORD *)(v9 + 48) = v19;
      ++*(_DWORD *)(v9 + 56);
      v7 = -1073741275;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 0x423470u);
      P = 0LL;
      goto LABEL_38;
    }
LABEL_34:
    __fastfail(3u);
  }
  v7 = -1073741670;
  if ( NtfsStatusDebugFlags )
  {
    v8 = 4338723;
    goto LABEL_12;
  }
LABEL_38:
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v4 )
    ExReleaseResourceLite(v6);
  return v7;
}
