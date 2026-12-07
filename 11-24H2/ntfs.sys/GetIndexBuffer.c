/*
 * XREFs of GetIndexBuffer
 * Callers:
 *     InsertWithBufferSplit
 *     PushIndexRoot
 * Callees:
 *     memset
 *     NtfsAllocateRecord
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsGetIndexBufferExceptionFilter
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateRecordAllocationContext
 */

PVOID __fastcall GetIndexBuffer(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int Record; // esi
  __int64 v9; // r9
  __int64 v10; // rcx
  LARGE_INTEGER v11; // rdx
  __int64 v12; // r8
  _DWORD *v13; // rcx
  unsigned int v14; // edx
  PVOID Buffer; // [rsp+40h] [rbp-98h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+48h] [rbp-90h] BYREF
  int v18; // [rsp+50h] [rbp-88h]
  __int64 v19[12]; // [rsp+60h] [rbp-78h] BYREF

  Buffer = 0LL;
  FileOffset.LowPart = 0;
  memset(v19, 0, 0x58uLL);
  NtfsUpdateRecordAllocationContext(a1, a2, v19, (int *)&FileOffset);
  Record = NtfsAllocateRecord(a1, (__int64 *)(a2 + 592), v19);
  v18 = Record;
  v10 = *(unsigned int *)(a2 + 736);
  v11.QuadPart = Record * (__int64)(int)v10;
  *a4 = v11.QuadPart + v10;
  v12 = *(unsigned int *)(a2 + 736);
  FileOffset = v11;
  if ( v11.QuadPart + v12 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0x650005063BLL,
      v9,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x650005063BLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x5063Bu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 329275LL);
    __debugbreak();
  }
  if ( !CcPreparePinWrite(
          *(PFILE_OBJECT *)(a2 + 280),
          &FileOffset,
          v12,
          1u,
          *(_DWORD *)(a1 + 12) & 1,
          (PVOID *)a3,
          &Buffer) )
  {
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329306LL);
    __debugbreak();
  }
  v13 = Buffer;
  *(_QWORD *)(a3 + 8) = Buffer;
  *(_QWORD *)(a3 + 16) = v13 + 6;
  *(_QWORD *)(a3 + 24) = 0LL;
  *v13 = IndexSignature;
  *((_WORD *)Buffer + 2) = 40;
  *((_WORD *)Buffer + 3) = (*(_DWORD *)(a2 + 736) >> 9) + 1;
  *(_WORD *)((char *)Buffer + *((unsigned __int16 *)Buffer + 2)) = 1;
  *((_QWORD *)Buffer + 2) = Record * (unsigned int)*(unsigned __int8 *)(a2 + 740);
  v14 = ((*((unsigned __int16 *)Buffer + 2) + 2 * *((unsigned __int16 *)Buffer + 3) + 7) & 0xFFFFFFF8) - 24;
  *((_DWORD *)Buffer + 7) = v14;
  *((_DWORD *)Buffer + 6) = v14;
  *((_DWORD *)Buffer + 8) = *(_DWORD *)(a2 + 736) - 24;
  if ( v19[2] )
  {
    CcUnpinData((PVOID)v19[2]);
    v19[2] = 0LL;
  }
  if ( v19[5] )
  {
    CcUnpinData((PVOID)v19[5]);
    v19[5] = 0LL;
  }
  if ( v19[9] )
  {
    CcUnpinData((PVOID)v19[9]);
  }
  return Buffer;
}
