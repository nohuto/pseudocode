/*
 * XREFs of TxfResolveShortNameConflict @ 0x14011C170
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1401672F8 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAddDosOnlyName @ 0x140143190 (NtfsAddDosOnlyName.c)
 *     NtfsGenerateDosName @ 0x140143630 (NtfsGenerateDosName.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401553B0 (NtfsLookupExternalAttribute.c)
 *     NtfsRemoveLinkViaFlags @ 0x14019A354 (NtfsRemoveLinkViaFlags.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     TxfCreateAndAcquireFcb @ 0x14020629C (TxfCreateAndAcquireFcb.c)
 */

void __fastcall TxfResolveShortNameConflict(__int64 a1, __int64 a2, __int64 a3)
{
  PVOID PoolWithTag; // r15
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rsi
  int v9; // r9d
  __int64 v10; // rdx
  char v11; // al
  int v12; // r9d
  __int64 v13; // rcx
  size_t v14; // [rsp+38h] [rbp-110h]
  __int64 v15; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v16; // [rsp+58h] [rbp-F0h]
  __int64 v17[2]; // [rsp+60h] [rbp-E8h] BYREF
  __int128 v18; // [rsp+70h] [rbp-D8h] BYREF
  PVOID v19; // [rsp+80h] [rbp-C8h]
  __int64 v20; // [rsp+88h] [rbp-C0h]
  _QWORD v21[12]; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+F0h] [rbp-58h] BYREF

  v20 = a1;
  v16 = 0LL;
  LOBYTE(v15) = 0;
  v18 = 0LL;
  v17[0] = 1572864LL;
  v17[1] = (__int64)&v22;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x5AuLL, 0x31667854u);
  v19 = PoolWithTag;
  memset(v21, 0, 0x58uLL);
  v6 = TxfCreateAndAcquireFcb(a1, 0, (__int64)&v15);
  v7 = v6;
  v16 = v6;
  if ( v6 )
  {
    v8 = v6 + 8;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v6, 0LL, 0LL, 0, 0LL, 0, (__int64)v21) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3235649, v9, v8, v7, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9F00315F41LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x315F41u);
      NtfsRaiseStatusInternal(a1, -1073741566, v8, v16, 3235649LL);
    }
    while ( 1 )
    {
      v10 = v21[0] + *(unsigned __int16 *)(v21[0] + 20LL);
      if ( *(_QWORD *)v10 == *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL) && *(_BYTE *)(v10 + 65) == 1 )
        break;
      if ( v21[5] )
      {
        LODWORD(v14) = 0;
        v11 = NtfsLookupExternalAttribute(a1, v7, 48, 0LL, 0LL, 0, 0LL, v14, (__int64)v21);
      }
      else
      {
        v11 = NtfsLookupInFileRecord(a1, v7, 0LL, 0LL, 0, 0LL, 0, (__int64)v21);
      }
      if ( !v11 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3235695, v12, v8, v7, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA000315F6FLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x315F6Fu);
        NtfsRaiseStatusInternal(a1, -1073741566, v8, v16, 3235695LL);
      }
    }
    LOWORD(v18) = 2 * *(unsigned __int8 *)(v10 + 64);
    *((_QWORD *)&v18 + 1) = v10 + 66;
    WORD1(v18) = v18;
    NtfsGenerateDosName(a1, a3, v7, &v18, PoolWithTag, 0LL, 0LL, v17);
    NtfsRemoveLinkViaFlags(a1, 0LL, 0LL);
    NtfsAddDosOnlyName(a1, 1, (__int64)v17, 0LL, 0LL);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v13, v21);
  if ( (_BYTE)v15 )
    NtfsReleaseFcbEx(a1, v7, 0);
}
