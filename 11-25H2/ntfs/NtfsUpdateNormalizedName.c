/*
 * XREFs of NtfsUpdateNormalizedName @ 0x1401BB2D0
 * Callers:
 *     NtfsSetShortNameInfo @ 0x140162698 (NtfsSetShortNameInfo.c)
 *     NtfsCommonCreate @ 0x1401B6BD0 (NtfsCommonCreate.c)
 *     NtfsFindPrefix @ 0x1401BBB60 (NtfsFindPrefix.c)
 *     NtfsRenameToPrivateDir @ 0x1401D2248 (NtfsRenameToPrivateDir.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1401E7630 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsSetRenameInfo @ 0x140219330 (NtfsSetRenameInfo.c)
 *     NtfsOpenFile @ 0x140221480 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x140249D90 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401552D0 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsUpdateNormalizedName(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 *a4, char a5)
{
  __int64 v9; // r12
  char v10; // al
  int v11; // r9d
  unsigned __int16 *v12; // r15
  unsigned int v13; // edi
  PVOID PoolWithTag; // rax
  PVOID v15; // r12
  void *v16; // r13
  char *v17; // rdi
  char *v18; // rdi
  unsigned __int16 *v19; // rax
  unsigned __int16 *v20; // r11
  int v21; // r10d
  __int64 v22; // rdx
  size_t v23; // [rsp+38h] [rbp-D0h]
  char v24; // [rsp+50h] [rbp-B8h]
  __int64 v25; // [rsp+68h] [rbp-A0h]
  _QWORD v26[12]; // [rsp+80h] [rbp-88h] BYREF

  memset(v26, 0, 0x58uLL);
  v24 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)(a2 + 192) + 32LL);
  v25 = v9;
  if ( !a4 || (a4[65] & 3) == 2 )
  {
    v24 = 1;
    v10 = NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a3 + 184),
            (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
            48,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v26);
    while ( 1 )
    {
      if ( !v10 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          2235715,
          v11,
          (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
          *(_QWORD *)(a3 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9400221D43LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x221D43u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 2235715LL);
      }
      a4 = (unsigned __int8 *)(v26[0] + *(unsigned __int16 *)(v26[0] + 20LL));
      if ( (a4[65] & 3) != 2 )
        break;
      v22 = *(_QWORD *)(a3 + 184);
      if ( v26[5] )
      {
        LODWORD(v23) = 0;
        v10 = NtfsLookupExternalAttribute(a1, v22, 0x30u, 0LL, 0LL, 0, 0LL, v23, (__int64)v26);
      }
      else
      {
        v10 = NtfsLookupInFileRecord(a1, v22, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v26);
      }
    }
  }
  v12 = (unsigned __int16 *)(a2 + 656);
  v13 = *(unsigned __int16 *)(a2 + 656) + 2 * ((a2 != v9) + a4[64]);
  if ( v13 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 0x221D66u);
    NtfsRaiseStatusInternal(a1, -1073741562, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 2235750LL);
  }
  if ( *(unsigned __int16 *)(a3 + 658) < v13 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v13, 0x6F66744Eu);
    v15 = PoolWithTag;
    v16 = *(void **)(a3 + 664);
    if ( v16 )
    {
      memmove(PoolWithTag, *(const void **)(a3 + 664), *(unsigned __int16 *)(a3 + 658));
      ExFreePoolWithTag(v16, 0);
      v12 = (unsigned __int16 *)(a2 + 656);
    }
    *(_QWORD *)(a3 + 664) = v15;
    *(_WORD *)(a3 + 658) = v13;
    v9 = v25;
  }
  if ( !a5 )
  {
    *(_WORD *)(a3 + 656) = v13;
    v17 = *(char **)(a3 + 664);
    memmove(v17, *(const void **)(a2 + 664), *v12);
    v18 = &v17[*v12];
    if ( a2 != v9 )
    {
      *(_WORD *)v18 = 92;
      v18 += 2;
    }
    memmove(v18, a4 + 66, 2LL * a4[64]);
    *(_DWORD *)(a3 + 672) = 0;
    v19 = *(unsigned __int16 **)(a3 + 664);
    v20 = (unsigned __int16 *)((char *)v19 + *(unsigned __int16 *)(a3 + 656));
    v21 = 0;
    while ( v19 < v20 )
      v21 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a3 + 192) + 784LL) + 2LL * *v19++) + 37 * v21;
    *(_DWORD *)(a3 + 672) = v21;
  }
  if ( v24 )
  {
    if ( v26[2] )
    {
      CcUnpinData((PVOID)v26[2]);
      v26[2] = 0LL;
    }
    if ( v26[5] )
    {
      CcUnpinData((PVOID)v26[5]);
      v26[5] = 0LL;
    }
    if ( v26[9] )
      CcUnpinData((PVOID)v26[9]);
  }
}
