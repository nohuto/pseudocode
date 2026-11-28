/*
 * XREFs of NtfsUninitializeRecordAllocation @ 0x1402578C8
 * Callers:
 *     NtfsBlockMftRecordAllocation @ 0x1400C2850 (NtfsBlockMftRecordAllocation.c)
 *     NtfsDeallocateRecord @ 0x14020A22C (NtfsDeallocateRecord.c)
 *     DeleteIndexBuffer @ 0x14020AF6C (DeleteIndexBuffer.c)
 *     NtfsAllocateRecord @ 0x14020CA30 (NtfsAllocateRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x14020DCE4 (NtfsInitializeRecordAllocation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUninitializeRecordAllocation(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  __int64 v3; // rcx

  v1 = *a1;
  result = 0LL;
  *(_OWORD *)(a1 + 1) = 0LL;
  *(_OWORD *)(a1 + 3) = 0LL;
  a1[5] = 0LL;
  if ( v1 )
  {
    result = *(_QWORD *)(v1 + 192);
    v3 = 712LL;
    if ( *(_QWORD *)(result + 48) != v1 )
      v3 = 742LL;
    *(_BYTE *)(v3 + v1) = 0;
  }
  return result;
}
