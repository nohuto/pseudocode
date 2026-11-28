/*
 * XREFs of NtfsAllocateMftReservedRecord @ 0x1400C2550
 * Callers:
 *     NtfsAllocateMftRecord @ 0x14020C880 (NtfsAllocateMftRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsPinStream @ 0x14013B6D0 (NtfsPinStream.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 *     NtfsInitializeRecordAllocation @ 0x14020DDC4 (NtfsInitializeRecordAllocation.c)
 *     NtfsRestartSetBitsInBitMap @ 0x140240AF0 (NtfsRestartSetBitsInBitMap.c)
 */

__int64 __fastcall NtfsAllocateMftReservedRecord(__int64 a1, __int64 a2, char a3, int a4)
{
  int v8; // r9d
  int v9; // eax
  unsigned int v10; // r12d
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // r14
  unsigned int v14; // ecx
  unsigned int v15; // ebx
  __int64 v16; // rdi
  __int64 v17; // rax
  PVOID Bcb; // [rsp+70h] [rbp-58h] BYREF
  __int64 v20; // [rsp+78h] [rbp-50h] BYREF
  PULONG BitMapBuffer; // [rsp+80h] [rbp-48h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+88h] [rbp-40h] BYREF

  Bcb = 0LL;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 48), 0);
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapBuffer = 0LL;
  v20 = 0LL;
  if ( (a3 & 1) == 0 || (v9 = *(_DWORD *)(a2 + 1396), (v9 & 2) != 0) )
  {
    v11 = *(_QWORD *)(a2 + 48);
    if ( !*(_QWORD *)(v11 + 600) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 275395, v8, *(_QWORD *)(v11 + 184) + 8LL, *(_QWORD *)(v11 + 184), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD2000433C3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x433C3u);
      NtfsRaiseStatusInternal(
        a1,
        -1073741774,
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL) + 8,
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL),
        275395LL);
    }
    if ( !*(_BYTE *)(v11 + 712) )
      NtfsInitializeRecordAllocation(
        a1,
        v11,
        a4,
        *(_DWORD *)(v11 + 620),
        *(_DWORD *)(v11 + 624),
        *(_DWORD *)(v11 + 624),
        v11 + 592);
    v12 = *(_QWORD *)(a2 + 48);
    v13 = *(_QWORD *)(v12 + 600);
    v10 = *(_DWORD *)(v12 + 704);
    v14 = (v10 >> 3) & 0x1FFFF000;
    v15 = (*(_DWORD *)(v12 + 608) >> 3) - v14;
    if ( v15 > 0x1000 )
      v15 = 4096;
    v16 = v14;
    NtfsPinStream(a1, v13, v14, v15, &Bcb, &BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v15);
    LODWORD(v20) = v10 & 0x7FFF;
    HIDWORD(v20) = 1;
    NtfsWriteLog(
      a1,
      v13,
      (_DWORD)Bcb,
      21,
      (__int64)&v20,
      8,
      22,
      (__int64)&v20,
      8,
      v16,
      0,
      0,
      BitMapHeader.SizeOfBitMap >> 3);
    NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, v10 & 0x7FFF, 1LL);
    --*(_DWORD *)(*(_QWORD *)(a2 + 48) + 612LL);
    v17 = *(_QWORD *)(a2 + 48);
    if ( v10 > *(_DWORD *)(v17 + 616) )
      *(_DWORD *)(v17 + 616) = v10;
    *(_DWORD *)(a2 + 1396) &= ~1u;
    *(_DWORD *)(*(_QWORD *)(a2 + 48) + 704LL) = 0;
  }
  else
  {
    *(_DWORD *)(a2 + 1396) = v9 | 2;
    *(_DWORD *)(a1 + 4) |= 0x40u;
    v10 = 15;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), 0);
  return v10;
}
