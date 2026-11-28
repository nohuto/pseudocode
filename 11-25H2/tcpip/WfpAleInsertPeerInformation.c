/*
 * XREFs of WfpAleInsertPeerInformation @ 0x140169E18
 * Callers:
 *     WfpAleFreeRemoteEndpoint @ 0x14003F3A0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepSetPeerTarget @ 0x1401622FC (WfpAlepSetPeerTarget.c)
 * Callees:
 *     WfpHashtableInsert @ 0x1400174C0 (WfpHashtableInsert.c)
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     WfpUpdateHash @ 0x1400E3CC0 (WfpUpdateHash.c)
 *     WfpAlepLookupPeerInformation @ 0x14013A620 (WfpAlepLookupPeerInformation.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall WfpAleInsertPeerInformation(_LIST_ENTRY *a1, __int16 a2, void *a3, __int16 a4, void **Size)
{
  void **v5; // r12
  PVOID v6; // r14
  void *v8; // rsi
  int v11; // r10d
  unsigned int v13; // r10d
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rax
  char *v17; // rbx
  __int16 v18; // ax
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *v20; // rax
  ULONG_PTR v22; // [rsp+30h] [rbp-28h] BYREF
  void *v23; // [rsp+38h] [rbp-20h] BYREF
  void *v24; // [rsp+40h] [rbp-18h] BYREF
  _LIST_ENTRY *v25; // [rsp+A0h] [rbp+48h] BYREF
  struct _LOCK_STATE_EX v26; // [rsp+A8h] [rbp+50h] BYREF
  void *Src; // [rsp+B0h] [rbp+58h]
  __int16 v28; // [rsp+B8h] [rbp+60h] BYREF

  v28 = a4;
  Src = a3;
  v25 = a1;
  v5 = Size;
  v6 = peerAddrV4PPLookasideList;
  *(_WORD *)&v26.OldIrql = 0;
  v8 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  *Size = 0LL;
  v26.Flags = 0;
  v11 = 16;
  if ( a2 == 23 )
    v6 = peerAddrV6PPLookasideList;
  else
    v11 = 4;
  LODWORD(Size) = v11;
  WfpUpdateHash((unsigned __int8 *)&v25, 8u, &v22);
  WfpUpdateHash((unsigned __int8 *)a3, v13, &v22);
  WfpUpdateHash((unsigned __int8 *)&v28, 2u, &v22);
  v22 = (v22 << gAleNumHashEntryBits) | 2;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v26);
  v14 = WfpAlepLookupPeerInformation(a1, a2, a3, a4, &v22, (const void ***)&v23);
  v15 = v14;
  if ( (_DWORD)v14 != -1073741275 )
  {
    if ( !v14 )
    {
LABEL_13:
      *v5 = v23;
      goto LABEL_20;
    }
    goto LABEL_14;
  }
  v15 = WfpAllocateFromPerProcessorLookasideList((__int64)peerInfoPPLookasideList, &v23);
  if ( v15 )
  {
LABEL_14:
    v17 = (char *)v23;
    goto LABEL_15;
  }
  v16 = WfpAllocateFromPerProcessorLookasideList((__int64)v6, &v24);
  v17 = (char *)v23;
  v15 = v16;
  if ( v16 )
  {
    v8 = v24;
  }
  else
  {
    memset(v23, 0, 0x70uLL);
    v8 = v24;
    memmove(v24, Src, (unsigned int)Size);
    *((_QWORD *)v17 + 12) = v22;
    v18 = v28;
    *((_QWORD *)v17 + 4) = a1;
    *((_WORD *)v17 + 20) = a2;
    *((_QWORD *)v17 + 6) = v8;
    *((_WORD *)v17 + 28) = v18;
    v15 = WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v17 + 80));
    if ( !v15 )
    {
      v17[72] = 1;
      Flink = a1[37].Flink;
      v20 = (_LIST_ENTRY *)(v17 + 8);
      if ( Flink->Flink != (_LIST_ENTRY *)&a1[36].Blink )
        __fastfail(3u);
      v20->Flink = (_LIST_ENTRY *)((char *)a1 + 584);
      *((_QWORD *)v17 + 2) = Flink;
      Flink->Flink = v20;
      a1[37].Flink = v20;
      v17[104] = 1;
      _InterlockedIncrement((volatile signed __int32 *)v17 + 6);
      goto LABEL_13;
    }
  }
LABEL_15:
  if ( v15 )
  {
    if ( v8 )
      PplFreeToLookasideList((__int64)v6, v8);
    if ( v17 )
      PplFreeToLookasideList((__int64)peerInfoPPLookasideList, v17);
  }
LABEL_20:
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v26);
  if ( v15 )
    WfpReportError(v15, (int)"WfpAleInsertPeerInformation");
  return v15;
}
