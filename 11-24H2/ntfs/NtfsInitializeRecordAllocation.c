/*
 * XREFs of NtfsInitializeRecordAllocation @ 0x14020DDC4
 * Callers:
 *     NtfsAllocateMftReservedRecord @ 0x1400C2550 (NtfsAllocateMftReservedRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1400C2850 (NtfsBlockMftRecordAllocation.c)
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 *     NtfsDeallocateRecord @ 0x14020A30C (NtfsDeallocateRecord.c)
 *     DeleteIndexBuffer @ 0x14020B04C (DeleteIndexBuffer.c)
 *     NtfsUpdateRecordAllocationContext @ 0x14020C6A4 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsAllocateRecord @ 0x14020CB10 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x14020E244 (NtfsReserveMftRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPerformPrefetch @ 0x14000C7C0 (NtfsPerformPrefetch.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     NtfsUninitializeRecordAllocation @ 0x1402579A8 (NtfsUninitializeRecordAllocation.c)
 */

__int64 __fastcall NtfsInitializeRecordAllocation(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        int a5,
        ULONG a6,
        __int64 a7)
{
  __int64 v8; // rbx
  int v9; // ecx
  _BYTE *v10; // r15
  __int64 v11; // rdi
  ULONG v12; // r8d
  ULONG v13; // edi
  __int64 result; // rax
  __int16 *v15; // rax
  int v16; // r9d
  unsigned int v17; // r14d
  unsigned int v18; // esi
  ULONG v19; // r13d
  __int64 v20; // rcx
  ULONG LastBackwardRunClear; // eax
  LARGE_INTEGER FileOffset; // [rsp+58h] [rbp-70h] BYREF
  __int64 v23; // [rsp+60h] [rbp-68h]
  _RTL_BITMAP BitMapHeader; // [rsp+68h] [rbp-60h] BYREF
  UNICODE_STRING v25; // [rsp+78h] [rbp-50h] BYREF
  PVOID Bcb; // [rsp+D8h] [rbp+10h] BYREF
  PVOID Buffer; // [rsp+E0h] [rbp+18h] BYREF
  ULONG StartingRunIndex; // [rsp+E8h] [rbp+20h] BYREF

  v8 = a7;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  StartingRunIndex = 0;
  *(_QWORD *)(a7 + 8) = 0LL;
  *(_QWORD *)(v8 + 16) = 0LL;
  *(_DWORD *)(v8 + 24) = 0;
  *(_DWORD *)(v8 + 40) = 0;
  *(_QWORD *)v8 = a2;
  *(_DWORD *)(v8 + 28) = a4;
  *(_DWORD *)(v8 + 32) = a5;
  *(_DWORD *)(v8 + 36) = a6;
  *(_DWORD *)(v8 + 44) = -1;
  v9 = 16;
  if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 192) + 48LL) )
    v9 = 0;
  *(_DWORD *)(v8 + 40) = v9;
  v10 = (_BYTE *)(a2 + 712);
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 192) + 48LL) != a2 )
    v10 = (_BYTE *)(a2 + 742);
  v11 = *a3;
  if ( *(_BYTE *)(*a3 + 8) )
  {
    v25 = 0LL;
    LOBYTE(a5) = 0;
    Buffer = 0LL;
    Bcb = 0LL;
    a6 = 0;
    v25.Length = 2 * *(unsigned __int8 *)(v11 + 9);
    v25.MaximumLength = v25.Length;
    v25.Buffer = (PWCH)(v11 + *(unsigned __int16 *)(v11 + 10));
    v15 = NtfsCreateScb(a1, *(_QWORD *)(a2 + 184), *(_DWORD *)v11, &v25, 0, 0LL, (char *)&a5);
    *(_QWORD *)(v8 + 8) = v15;
    *(_DWORD *)(v8 + 16) = 8 * *(_DWORD *)(v11 + 48);
    if ( !*((_QWORD *)v15 + 35) )
      NtfsCreateInternalAttributeStream(a1, (__int64)v15, 1, 0, (__int64)L"8:", 0LL);
    *(_DWORD *)(v8 + 20) = 0;
    v17 = *(_DWORD *)(v11 + 48);
    v18 = 0;
    v13 = 0;
    while ( 1 )
    {
      v19 = v17;
      if ( v17 > 0x1000 )
      {
        if ( !(_WORD)v18 )
          NtfsPerformPrefetch(*(_FILE_OBJECT **)(*(_QWORD *)(v8 + 8) + 280LL), v18, 0x10000u);
        v19 = 4096;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      FileOffset.QuadPart = v18;
      v20 = *(_QWORD *)(v8 + 8);
      v23 = v20;
      if ( (signed __int64)(v18 + (unsigned __int64)v19) > *(_QWORD *)(v20 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          328988,
          v16,
          (_DWORD *)(*(_QWORD *)(v20 + 184) + 8LL),
          *(_QWORD *)(v20 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x5051Cu);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v23 + 184) + 8, *(_QWORD *)(v23 + 184), 328988LL);
      }
      if ( !CcMapData(*(PFILE_OBJECT *)(v20 + 280), &FileOffset, v19, 1u, &Bcb, &Buffer) )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329015LL);
      RtlInitializeBitMap(&BitMapHeader, (PULONG)Buffer, 8 * v19);
      *(_DWORD *)(v8 + 20) += RtlNumberOfClearBits(&BitMapHeader);
      LastBackwardRunClear = RtlFindLastBackwardRunClear(&BitMapHeader, 8 * v19 - 1, &a6);
      if ( LastBackwardRunClear && LastBackwardRunClear + a6 == 8 * v19 )
      {
        if ( a6 || !v13 )
        {
          v13 = LastBackwardRunClear;
          StartingRunIndex = a6 + 8 * v18;
        }
        else
        {
          v13 += LastBackwardRunClear;
        }
      }
      else
      {
        v13 = 0;
      }
      if ( v17 == v19 )
        break;
      v18 += 4096;
      v17 -= 4096;
    }
    *v10 = 1;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( !*v10 )
      NtfsUninitializeRecordAllocation(v8);
  }
  else
  {
    v12 = 8 * *(_DWORD *)(v11 + 16);
    *(_DWORD *)(v8 + 16) = v12;
    RtlInitializeBitMap(&BitMapHeader, (PULONG)(v11 + *(unsigned __int16 *)(v11 + 20)), v12);
    *(_DWORD *)(v8 + 20) = RtlNumberOfClearBits(&BitMapHeader);
    v13 = RtlFindLastBackwardRunClear(&BitMapHeader, *(_DWORD *)(v8 + 16) - 1, &StartingRunIndex);
    *v10 = 1;
  }
  if ( v13 && StartingRunIndex + v13 == *(_DWORD *)(v8 + 16) )
    result = StartingRunIndex - 1;
  else
    result = (unsigned int)(*(_DWORD *)(v8 + 16) - 1);
  *(_DWORD *)(v8 + 24) = result;
  return result;
}
