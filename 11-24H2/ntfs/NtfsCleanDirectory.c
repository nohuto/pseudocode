/*
 * XREFs of NtfsCleanDirectory @ 0x1400E1E20
 * Callers:
 *     NtfsCleanChildFileRecord @ 0x1400BE5B0 (NtfsCleanChildFileRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsCleanIndexBuffer @ 0x1400E2234 (NtfsCleanIndexBuffer.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPinStream @ 0x14013B6D0 (NtfsPinStream.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140145268 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x140148790 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsMapStream @ 0x1401CE920 (NtfsMapStream.c)
 *     NtfsUpdateRecordAllocationContext @ 0x14020C6A4 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsPrefetchIndex @ 0x140234F60 (NtfsPrefetchIndex.c)
 */

void __fastcall NtfsCleanDirectory(__int64 a1, int a2, __int64 a3)
{
  __int64 Scb; // rax
  __int64 v7; // rsi
  PVOID v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // r13
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // r8
  __int64 v13; // r15
  unsigned int v14; // r12d
  int v15; // eax
  PVOID BcbVoid; // [rsp+50h] [rbp-D8h] BYREF
  int v17; // [rsp+58h] [rbp-D0h]
  PVOID Bcb; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+68h] [rbp-C0h]
  __int64 v20; // [rsp+70h] [rbp-B8h]
  __int64 v21; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+80h] [rbp-A8h] BYREF
  __int128 v23; // [rsp+88h] [rbp-A0h] BYREF
  _QWORD v24[12]; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v25; // [rsp+148h] [rbp+20h]
  unsigned int v26; // [rsp+148h] [rbp+20h]

  v20 = 0LL;
  v23 = 0LL;
  v19 = 0LL;
  v17 = 0;
  BcbVoid = 0LL;
  Bcb = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  memset(v24, 0, 0x58uLL);
  *((_QWORD *)&v23 + 1) = a3 + *(unsigned __int16 *)(a3 + 10);
  LOWORD(v23) = 2 * *(unsigned __int8 *)(a3 + 9);
  Scb = NtfsCreateScb(a1, a2, 160, (unsigned int)&v23, 0, 0LL, 0LL);
  v7 = Scb;
  v25 = Scb;
  v8 = (PVOID)*(unsigned int *)(Scb + 200);
  if ( ((unsigned __int8)v8 & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, Scb, 0LL);
  if ( *(_QWORD *)(v7 + 24) )
  {
    v9 = v25;
    if ( !*(_DWORD *)(v7 + 736) )
      NtfsUpdateIndexScbFromAttribute(a1);
    NtfsUpdateRecordAllocationContext(a1);
    v10 = *(_QWORD *)(v25 + 600);
    if ( v10 )
    {
      v11 = *(_QWORD *)(v10 + 32);
    }
    else
    {
      v21 = v24[0] + *(unsigned __int16 *)(v24[0] + 20LL);
      v11 = *(unsigned int *)(v24[0] + 16LL);
    }
    v12 = v11;
    if ( *(_QWORD *)(v7 + 24) / (unsigned __int64)*(unsigned int *)(v7 + 736) > 8 * v11 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(v25 + 184) + 8,
        1321059,
        0,
        *(_QWORD *)(v25 + 184) + 8LL,
        *(_QWORD *)(v25 + 184),
        *(_DWORD *)(v25 + 256),
        *(_WORD *)(v25 + 264) >> 1,
        *(void **)(v25 + 272));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1A000142863LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142863u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v25 + 184) + 8, *(_QWORD *)(v25 + 184), 1321059LL);
    }
    v13 = v19;
    v14 = v17;
    do
    {
      if ( v13 >= v20 )
      {
        NtfsPrefetchIndex(v9, v13, v12);
        v20 += 0x10000LL;
      }
      NtfsPinStream(a1, v9, v13, *(unsigned int *)(v7 + 736), &BcbVoid, &v22);
      if ( v10 && (v14 & 0x7FFF) == 0 )
      {
        v19 = v13 / *(unsigned int *)(v7 + 736) / 8;
        v14 = 0;
        v17 = 0;
        v15 = v11;
        if ( v11 >= 0x1000 )
          v15 = 4096;
        v26 = v15;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( !*(_QWORD *)(v10 + 280) )
          NtfsCreateInternalAttributeStream(a1, v10, 0, 0, (__int64)L"8:", 0LL);
        NtfsMapStream(a1, v10, v19, v26, &Bcb, &v21);
        v11 -= v26;
      }
      NtfsCleanIndexBuffer(
        a1,
        v9,
        v22,
        BcbVoid,
        (*(_BYTE *)(((unsigned __int64)v14 >> 3) + v21) & BitMask[v14 & 7]) != 0);
      v8 = BcbVoid;
      if ( BcbVoid )
      {
        CcUnpinData(BcbVoid);
        BcbVoid = 0LL;
      }
      v13 += *(unsigned int *)(v7 + 736);
      v19 = v13;
      v17 = ++v14;
    }
    while ( v13 < *(_QWORD *)(v7 + 24) );
  }
  NtfsCleanupAttributeContext(v8, v24);
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  if ( Bcb )
    CcUnpinData(Bcb);
}
