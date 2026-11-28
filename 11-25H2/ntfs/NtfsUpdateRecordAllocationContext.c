/*
 * XREFs of NtfsUpdateRecordAllocationContext @ 0x14020C5C4
 * Callers:
 *     NtfsCleanDirectory @ 0x1400E1E20 (NtfsCleanDirectory.c)
 *     GetIndexBuffer @ 0x14020C2E4 (GetIndexBuffer.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A750 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1401451E8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x14020DCE4 (NtfsInitializeRecordAllocation.c)
 */

__int64 __fastcall NtfsUpdateRecordAllocationContext(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  const UNICODE_STRING *v4; // rdi
  int v5; // ebp
  int *v6; // r14
  int v9; // edi
  unsigned int v10; // eax
  unsigned int v11; // r8d
  unsigned int v12; // ecx
  __int64 result; // rax
  ULONG v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rax
  void *v17; // rax
  __int64 v18; // [rsp+78h] [rbp+10h] BYREF

  v4 = (const UNICODE_STRING *)(a2 + 264);
  v5 = a3;
  v6 = (int *)&v18;
  if ( a4 )
    v6 = a4;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 184),
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          176,
          v4,
          0LL,
          0,
          0LL,
          0,
          a3) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 184) + 8LL,
      1315562,
      0,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      *(_DWORD *)(a2 + 256),
      v4->Length >> 1,
      *(void **)(a2 + 272));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11A001412EALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1412EAu);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315562LL);
  }
  v9 = 1;
  if ( !*(_QWORD *)(a2 + 280) )
  {
    v16 = *(_QWORD *)(a2 + 184);
    if ( *(_DWORD *)(v16 + 8) <= 0xBu || (*(_DWORD *)(v16 + 4) & 0x20100) != 0 )
      v17 = 0LL;
    else
      v17 = &unk_140065070;
    NtfsCreateInternalAttributeStream(a1, a2, 1, 0, (__int64)v17, 0LL);
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x40000000) != 0 )
    goto LABEL_8;
  if ( *(_DWORD *)(a2 + 28) )
    goto LABEL_26;
  v10 = (*(_DWORD *)(a2 + 24) >> 2) / *(_DWORD *)(a2 + 736);
  v11 = v10;
  if ( !v10 )
  {
LABEL_8:
    v11 = 1;
    goto LABEL_9;
  }
  if ( v10 > 0x40 )
  {
LABEL_26:
    v11 = 64;
  }
  else if ( ((v10 - 1) & v10) != 0 )
  {
    LODWORD(v15) = 0;
    do
    {
      v15 = (unsigned int)(v15 + 1);
      v11 >>= 1;
    }
    while ( v11 );
    if ( (unsigned int)v15 >= 8 )
      v11 = 128;
    else
      v11 = (unsigned __int8)BitMask[v15];
  }
LABEL_9:
  v12 = *(_DWORD *)(a2 + 736);
  result = *(unsigned int *)(*(_QWORD *)(a2 + 192) + 356LL);
  if ( v12 < (unsigned int)result )
  {
    result = (unsigned int)result / v12;
    v9 = result;
    v11 = -(int)result & (result + v11 - 1);
  }
  v14 = 4;
  *v6 = v9;
  if ( v11 >= 4 )
    v14 = v11 + 1;
  if ( !*(_BYTE *)(a2 + 742) )
    return NtfsInitializeRecordAllocation(a1, a2, v5, *(_DWORD *)(a2 + 736), v11, v14, a2 + 592);
  *(_DWORD *)(a2 + 624) = v11;
  *(_DWORD *)(a2 + 628) = v14;
  return result;
}
