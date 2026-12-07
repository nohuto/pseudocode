/*
 * XREFs of NtfsUpdateRecordAllocationContext
 * Callers:
 *     GetIndexBuffer
 *     NtfsCleanDirectory
 * Callees:
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfoPriv
 *     NtfsCreateInternalAttributeStream
 *     NtfsInitializeRecordAllocation
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsUpdateRecordAllocationContext(__int64 a1, __int64 a2, __int64 *a3, int *a4)
{
  const UNICODE_STRING *v4; // rdi
  int *v6; // r14
  int v9; // r8d
  int v10; // edi
  unsigned int v11; // eax
  unsigned int v12; // r8d
  unsigned int v13; // ecx
  __int64 result; // rax
  ULONG v15; // ecx
  __int64 v16; // rax
  __int64 v17; // rax
  void *v18; // rax
  __int64 v19; // [rsp+78h] [rbp+10h] BYREF

  v4 = (const UNICODE_STRING *)(a2 + 264);
  v6 = (int *)&v19;
  if ( a4 )
  {
    v6 = a4;
  }
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, *(_QWORD *)(a2 + 184), v4, 0LL, 0, 0LL, 0, (__int64)a3) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 184) + 8LL,
      0x11A001412EALL,
      0,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      *(_DWORD *)(a2 + 256),
      v4->Length >> 1,
      *(void **)(a2 + 272));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11A001412EALL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x1412EAu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315562LL);
    JUMPOUT(0x1402DED64LL);
  }
  v10 = 1;
  if ( !*(_QWORD *)(a2 + 280) )
  {
    v17 = *(_QWORD *)(a2 + 184);
    if ( *(_DWORD *)(v17 + 8) <= 0xBu || (*(_DWORD *)(v17 + 4) & 0x20100) != 0 )
    {
      v18 = 0LL;
    }
    else
    {
      v18 = &unk_140065070;
    }
    LOBYTE(v9) = 1;
    NtfsCreateInternalAttributeStream(a1, a2, v9, 0, (__int64)v18, 0LL);
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x40000000) != 0 )
  {
    goto LABEL_8;
  }
  if ( *(_DWORD *)(a2 + 28) )
  {
    goto LABEL_26;
  }
  v11 = (*(_DWORD *)(a2 + 24) >> 2) / *(_DWORD *)(a2 + 736);
  v12 = v11;
  if ( !v11 )
  {
LABEL_8:
    v12 = 1;
    goto LABEL_9;
  }
  if ( v11 > 0x40 )
  {
LABEL_26:
    v12 = 64;
  }
  else if ( ((v11 - 1) & v11) != 0 )
  {
    LODWORD(v16) = 0;
    do
    {
      v16 = (unsigned int)(v16 + 1);
      v12 >>= 1;
    }
    while ( v12 );
    if ( (unsigned int)v16 >= 8 )
    {
      v12 = 128;
    }
    else
    {
      v12 = (unsigned __int8)BitMask[v16];
    }
  }
LABEL_9:
  v13 = *(_DWORD *)(a2 + 736);
  result = *(unsigned int *)(*(_QWORD *)(a2 + 192) + 356LL);
  if ( v13 < (unsigned int)result )
  {
    result = (unsigned int)result / v13;
    v10 = result;
    v12 = -(int)result & (result + v12 - 1);
  }
  v15 = 4;
  *v6 = v10;
  if ( v12 >= 4 )
  {
    v15 = v12 + 1;
  }
  if ( !*(_BYTE *)(a2 + 742) )
  {
    return NtfsInitializeRecordAllocation((_LIST_ENTRY *)a1, a2, a3, *(_DWORD *)(a2 + 736), v12, v15, a2 + 592);
  }
  *(_DWORD *)(a2 + 624) = v12;
  *(_DWORD *)(a2 + 628) = v15;
  return result;
}
