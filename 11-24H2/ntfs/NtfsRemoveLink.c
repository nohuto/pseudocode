/*
 * XREFs of NtfsRemoveLink @ 0x14019ACD8
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x140164B60 (NtfsRemoveSupersededTarget.c)
 *     TxfDoAddRemoveNameWork @ 0x1401672F8 (TxfDoAddRemoveNameWork.c)
 *     TxfRemoveLink @ 0x14019B490 (TxfRemoveLink.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1401CFD80 (NtfsSetLinkInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1401D2328 (NtfsRenameToPrivateDir.c)
 *     NtfsSetRenameInfo @ 0x140219410 (NtfsSetRenameInfo.c)
 *     NtfsInitializeExtendDirectory @ 0x140278A98 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x14027D604 (NtfsUpgradeSecurity.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     Feature_2079555898__private_IsEnabledDeviceUsageNoInline @ 0x14003F3F0 (Feature_2079555898__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     memcmp @ 0x14005B4E0 (memcmp.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401553B0 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteIndexEntry @ 0x14015DD10 (NtfsDeleteIndexEntry.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FC88 (NtfsAttachCorruptionSimple.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x14019542C (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsRemoveLinkViaFlags @ 0x14019A354 (NtfsRemoveLinkViaFlags.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A790 (NtfsDeleteAttributeRecord.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D720 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x14028DF70 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x140295AE8 (NtfsGetIndexEntryValueFromHint.c)
 */

void __fastcall NtfsRemoveLink(__int64 a1, __int64 a2, __int64 a3, const void **a4, __int64 a5, __int64 a6)
{
  __int64 v7; // r15
  int v10; // r9d
  __int64 v11; // r14
  size_t v12; // r15
  size_t v13; // r8
  void *v14; // rcx
  char v15; // r14
  __int64 v16; // rdx
  char v17; // al
  __int64 v18; // rax
  _OWORD *v19; // r8
  int v20; // edx
  int v21; // r9d
  PVOID v22; // rsi
  __int64 v23; // r14
  size_t v24; // [rsp+38h] [rbp-170h]
  char v25; // [rsp+70h] [rbp-138h] BYREF
  char v26; // [rsp+71h] [rbp-137h] BYREF
  __int16 v27; // [rsp+74h] [rbp-134h] BYREF
  int v28[2]; // [rsp+78h] [rbp-130h] BYREF
  PVOID P; // [rsp+80h] [rbp-128h] BYREF
  __int64 v30; // [rsp+88h] [rbp-120h] BYREF
  _QWORD v31[3]; // [rsp+90h] [rbp-118h] BYREF
  int v32; // [rsp+A8h] [rbp-100h]
  _QWORD v33[14]; // [rsp+B0h] [rbp-F8h] BYREF
  _QWORD v34[12]; // [rsp+120h] [rbp-88h] BYREF

  v7 = a3;
  memset(v33, 0, 0x58uLL);
  memset(v34, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v33) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 209625, v10, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3F000332D9LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x332D9u);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 209625LL);
  }
  while ( 1 )
  {
    v11 = v33[0] + *(unsigned __int16 *)(v33[0] + 20LL);
    v30 = v11;
    if ( *(_QWORD *)v11 == *(_QWORD *)(*(_QWORD *)(v7 + 184) + 8LL) )
      break;
LABEL_25:
    if ( v33[5] )
    {
      LODWORD(v24) = 0;
      v17 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v24, (__int64)v33);
    }
    else
    {
      v17 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v33);
    }
    if ( !v17 )
    {
      v31[0] = 1LL;
      v31[1] = v7;
      v31[2] = a4;
      v32 = 0;
      *(_QWORD *)v28 = 0LL;
      P = 0LL;
      v27 = 0;
      v26 = 0;
      v25 = 0;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (unsigned int)v31,
                               (unsigned int)v28,
                               (unsigned int)&v26,
                               (__int64)&P,
                               (__int64)&v27,
                               (__int64)&v25) )
      {
        v33[12] = 0x4000033308LL;
        NtfsAttachCorruptionSimple(a1, 2u, 2u, 209672, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4000033308LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x33308u);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 209672LL);
      }
      v22 = P;
      v23 = *(_QWORD *)v28;
      NtfsAttachCorruption_IndexEntry(a1, v20, 209672, v21, v28[0], v27, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4000033308LL);
      if ( v25 )
        ExFreePoolWithTag(v22, 0);
      if ( v26 )
      {
        v30 = *(_QWORD *)(*(_QWORD *)(v23 + 184) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v23 + 184) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33308u);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v30, 0, 209672LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33308u);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)v28 + 184LL) + 8,
        *(_QWORD *)(*(_QWORD *)v28 + 184LL),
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
                                 0x4146744Eu);
        *(_WORD *)(a5 + 18) = 2 * *(unsigned __int8 *)(v11 + 64);
      }
      memmove(*(void **)(a5 + 24), (const void *)(v11 + 66), 2LL * *(unsigned __int8 *)(v11 + 64));
      *(_WORD *)(a5 + 16) = 2 * *(unsigned __int8 *)(v11 + 64);
    }
  }
  if ( a6 && NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 64, 0LL, 0LL, 0, 0LL, 0, (__int64)v34) )
  {
    if ( (unsigned int)Feature_2079555898__private_IsEnabledDeviceUsageNoInline() )
    {
      v18 = v34[0];
      if ( *(_DWORD *)(v34[0] + 16LL) != 16 )
        goto LABEL_15;
      *(_BYTE *)(a6 + 72) = 1;
    }
    else
    {
      *(_BYTE *)(a6 + 72) = 1;
      v18 = v34[0];
    }
    v19 = (_OWORD *)(v18 + *(unsigned __int16 *)(v18 + 20));
    *(_OWORD *)(a6 + 8) = *v19;
    NtfsGetObjectIdExtendedInfo((_DWORD *)a1, *(_QWORD *)(a2 + 96), (__int64)v19, (_OWORD *)(a6 + 24));
  }
LABEL_15:
  NtfsDeleteIndexEntry(a1, a3, v11, a2 + 8, 0, 0LL);
  v15 = *(_BYTE *)(v11 + 65) & 3;
  NtfsDeleteAttributeRecord(a1, a2, 7, (__int64)v33);
  if ( (v15 & 3) != 0 && v15 != 3 )
    NtfsRemoveLinkViaFlags(a1, a2, a3, (v15 & 1) + 1, a5, 0LL);
  if ( !*(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x100000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, a2);
    v16 = *(_QWORD *)(a3 + 184);
    if ( (*(_DWORD *)(v16 + 4) & 0x200000) != 0 )
      TxfUpdateTxfDataAttributeMembers(a1, v16);
  }
  if ( v33[2] )
  {
    CcUnpinData((PVOID)v33[2]);
    v33[2] = 0LL;
  }
  if ( v33[5] )
  {
    CcUnpinData((PVOID)v33[5]);
    v33[5] = 0LL;
  }
  if ( v33[9] )
  {
    CcUnpinData((PVOID)v33[9]);
    v33[9] = 0LL;
  }
  if ( v34[2] )
  {
    CcUnpinData((PVOID)v34[2]);
    v34[2] = 0LL;
  }
  if ( v34[5] )
  {
    CcUnpinData((PVOID)v34[5]);
    v34[5] = 0LL;
  }
  if ( v34[9] )
    CcUnpinData((PVOID)v34[9]);
}
